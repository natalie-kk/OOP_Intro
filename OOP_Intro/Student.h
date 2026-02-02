#pragma once
// Реализуйте класс "Студент". Необходимо хранить в переменных-членах класса: 
// ФИО, дату рождения, контактный телефон, город, страну, название учебного 
// заведения, город и страну (где находится учебное заведение), номер группы. 
// Реализуйте функции-члены класса для ввода данных, вывода данных, реализуйте 
// аксессоры для доступа к отдельным переменным-членам.
class Student {
private:
	char name[10];
	char surname[20];
	char* telNum[20];
	char sity[20];
	char country[20];
	char nameEst[50];
	char sityEst[20];
	char countryEst[20];
	int groupNum;
public:
	Student();
	void SetName(char*& name);
	char* GetName() const;
	void SetSurname(char*& surname);
	char* GetSurname() const;
	void SetTelNum(int& num);
	char* GetTelNum() const;
	void SetSity(char*& sity);
	char* GetSity() const;
	void SetCountry(char*& country);
	char* GetCountry() const;
	void SetSityEst(char*& sity);
	char* GetSityEst() const;
	void SetCountryEst(char*& country);
	char* GetCountryEst() const;
	void SetGroupNum(int& num);
	int GetGroupNum() const;
};