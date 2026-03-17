// Main.cpp

#include "Inventory.h"
#include <iostream>
#include <string>


int main(void)
{
	Inventory<Item> inventory(3u); // 인벤토리 공간 3칸 선언.

	std::cout << "============현제 인벤토리============" << std::endl;

	inventory.AddItem(Item("철검", 300));
	inventory.AddItem(Item("철방패", 200)); // 아이템 2개 인벤토리에 넣기.

	inventory.PrintAllItems(); // 현제 인벤토리 아이템 출력.

	std::cout << "=====================================" << std::endl;

	std::cout << std::endl << std::endl << "SYSTEM:철갑옷을 흭득했다!" << std::endl;
	std::cout << std::endl << std::endl << std::endl;

	std::cout << "============현제 인벤토리============" << std::endl;

	inventory.AddItem(Item("철갑옷", 500)); // 인벤토리에 아이템 1개 더 넣기.

	inventory.PrintAllItems(); // 현제 인벤토리 아이템 출력.

	std::cout << "=====================================" << std::endl;

	// 3칸 차있는 인벤토리에 아이템 하나 더 넣기.

	std::cout << std::endl << std::endl << "SYSTEM:다이아몬드 전설의 검을 흭득했다!" << std::endl;
	std::cout << std::endl << std::endl << std::endl;

	std::cout << "============현제 인벤토리============" << std::endl;

	inventory.AddItem(Item("다이아몬드 전설의 검", 9999)); // 3칸 차있는 인벤토리에 아이템 하나 더 넣기.
	
	inventory.PrintAllItems(); // 현제 인벤토리 아이템 출력.

	std::cout << "=====================================" << std::endl;

	std::cout << std::endl << std::endl << "SYSTEM:철갑옷을 잃어버렸다..." << std::endl;
	std::cout << std::endl << std::endl << std::endl;

	std::cout << "============현제 인벤토리============" << std::endl;

	inventory.RemoveLastItem(); // 내 인벤토리 마지막 아이템을 지운다.

	inventory.PrintAllItems(); // 현제 인벤토리 아이템 출력.

	std::cout << "=====================================" << std::endl;

	std::cout << std::endl << std::endl << "SYSTEM:철검과 철방패를 잃어버렸다..." << std::endl;
	std::cout << std::endl << std::endl << std::endl;

	std::cout << "============현제 인벤토리============" << std::endl;

	inventory.RemoveLastItem(); // 내 인벤토리 마지막 아이템을 지운다.
	inventory.RemoveLastItem(); // 내 인벤토리 마지막 아이템을 지운다.

	inventory.PrintAllItems(); // 현제 인벤토리 아이템 출력.
	
	std::cout << "=====================================" << std::endl;

	std::cout << std::endl << std::endl << std::endl;

	// 비어있는 인벤토리에 한번더 아이템 지우기.

	std::cout << "============현제 인벤토리============" << std::endl;

	inventory.RemoveLastItem(); // 내 인벤토리 마지막 아이템을 지운다.

	inventory.PrintAllItems(); // 현제 인벤토리 아이템 출력.

	std::cout << "=====================================" << std::endl;
	
	return 0;
}