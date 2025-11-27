#include<iostream>
#include<iomanip>
#include<string>
using namespace std;

class Employee {
public:

	void FirstName(string fn) { m_fn = fn; }
	string FirstName() { return m_fn; }

	void LastName(string ln) { m_ln = ln; }
	string LastName() { return m_ln; }

	void Salary(float s) { m_salary = s; }
	float Salary() { return m_salary; }

	virtual float Bonus() {
		if (m_salary > 100000.00f)
			m_bonus = m_salary * 0.20f;
		else
			m_bonus = m_salary * 0.10f;
		return m_bonus;
	}

protected:
	string m_fn, m_ln;
	float m_salary = 0.0f;
	float m_bonus = 0.0f;
};

class Manager : public Employee {
public:
	float Long_Term_Bonus() {
		return m_salary * 0.50f;
	}

	float Bonus() override {
		m_bonus = m_salary * 0.50f;
		return m_bonus;
	}
};

int main() {
	Manager mgr;

	mgr.FirstName("Vanessa");
	mgr.LastName("Acosta");
	mgr.Salary(120000.00f);

	cout << fixed << showpoint << setprecision(2);

	cout << "Manager Information\n";
	cout << "----------------------\n";
	cout << "First Name:        " << mgr.FirstName() << endl;
	cout << "Last Name:         " << mgr.LastName() << endl;
	cout << "Salary:            $" << mgr.Salary() << endl;
	cout << "Annual Bonus:      $" << mgr.Bonus() << endl;
	cout << "Long term Bonus:   $" << mgr.Long_Term_Bonus() << endl;


	return 0;
}