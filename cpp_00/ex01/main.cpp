#include "PhoneBook.hpp"
#include "Contact.hpp"
#include "utils.hpp"
#include <iostream>
#include <sstream>

int main()
{
	PhoneBook pb;
	std::string cmd;

	while (1)
	{
		std::cout << "Commande (ADD, SEARCH, EXIT): ";
		if (!getline(std::cin >> std::ws, cmd))
			break;
		toUpperInPlace(cmd);
		if (cmd == "ADD")
		{
			Contact c;
			c.fillStdin();
			if (!std::cin)
				break;
			pb.add(c);
			std::cout << "Contact ajouté.\n" << std::endl;
		}
		else if (cmd == "SEARCH")
		{
			if (pb.size() == 0)
			{
				std::cout << "Aucun contact.\n" << std::endl;
				continue;
			}
			pb.list();
			std::cout << "Index à afficher: ";
			std::string line;
			if (!getline(std::cin, line))
				break;
			std::stringstream ss(line);
			int idx;
			if ((ss >> idx) && ss.eof())
			{
				if (!pb.showIndex(idx))
					std::cout << "Index invalide.\n" << std::endl;
			}
			else
				std::cout << "Format d'index invalide.\n" << std::endl;
		}
		else if (cmd == "EXIT")
			break;
	}
	return 0;
}
