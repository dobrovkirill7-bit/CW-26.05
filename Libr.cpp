#include <iostream>
#include <vector>
using namespace std;

struct Book
{
	string _name;
	string _author;
	string _publication;
	string _style;
	vector<string> _listBook;
public:
	Book(){} // в 105 строке компилятор жаловался

	Book(string name, string author, string publication, string style) : _name(name), _author(author), _publication(publication), _style(style), _listBook(){}

	string getName() const
	{
		return _name;
	}

	string getAuthor() const
	{
		return _author;
	}

	string getPublication() const
	{
		return _publication;
	}

	string getStyle() const
	{
		return _style;
	}


	string setName(string name)
	{
		cout << "Input new name: " << endl;
		_name = name;
	}

	string setAuthor(string author)
	{
		cout << "Input new author: " << endl;
		_author = author;
	}

	string SetPublication(string publication)
	{
		cout << "Input new publication: " << endl;
		_publication = publication;
	}

	string SetStyle(string style)
	{
		cout << "Input new style: " << endl;
		_style = style;
	}
	


	void AddBooks(string ListBooks){_listBook.push_back(ListBooks);} // method push_back pushing shared parametr in the end of the list (на последней паре говорили, что следует оставлять коментарии на англ)

	void EditBooks()
	{
		cout << "Our Books: ";
		for (int i = 0; i < _listBook.size(); i++)
		{
			cout << _listBook[i] << ", ";
		}
		cout << endl;

		int ask = 1;
		cout << "What the books you want to change?" << endl;
		cin >> ask;
		
		while (ask > _listBook.size() || ask < _listBook.size())
		{
			cout << "You must choose corretly: " << endl;
			cin >> ask;
		} 
		// while true = not allow. When not true = all is sucsesfully and correct (на строке выше не мог оставить коммент, так как не мог нормально скрыть строку чрезе стрелку)

		cout << "You choosed: ";
		for (int i = 0; i < _listBook.size(); i++)
		{
			cout << _listBook[ask];
		}

		int ask2 = 1;
		cout << "What you wanna do?" << endl;
		cout << "1 - Change Name" << endl;
		cout << "2 - Change Author" << endl;
		cout << "3 - Change Publication" << endl;
		cout << "4 - Change Style" << endl;

		while (ask > 4 || ask < 1)
		{
			cout << "You must choose corretly: " << endl;
			cin >> ask;
		}

		Book book;
		string name;
		string author;
		string publication;
		string style;


		switch (ask)
		{
		case 1:
			book.setName(name);
			break;
		case 2:
			book.setAuthor(author);
			break;
		case 3:
			book.SetPublication(publication);
			break;
		case 4:
			book.SetStyle(style);
			break;
		}
	}

	void SearchForAuthor(string text)
	{
		for (int i = 0; i < _listBook.size(); i++)
		{
			if (text == _listBook[i])
			{
				cout << _listBook[i];
			}
		}
	}

	void SearchForName(string text)
	{
		for (int i = 0; i < _listBook.size(); i++)
		{
			if (text == _listBook[i])
			{
				cout << _listBook[i];
			}
		}
	}

	void SearchForPublication(string text)
	{
		for (int i = 0; i < _listBook.size(); i++)
		{
			if (text == _listBook[i])
			{
				cout << _listBook[i];
			}
		}
	}

	void PrintBooks() const
	{
		cout << "Books: ";
		for (int i = 0; i < _listBook.size(); i++)
		{
			cout << _listBook[i] << ", ";
		}
		cout << endl;
	}

	void ShowMenu() const
	{
		cout << "Menu for Library (choose 1 - 5)" << endl;
		cout << "1 - Add a new book in list" << endl;
		cout << "2 - Edit books" << endl;
		cout << "3 - Search For Author" << endl;
		cout << "4 - Search For Name" << endl;
		cout << "5 - Search For Publication" << endl;
	}

};