#include <iostream>
using namespace std;
class employee
{
private:
    string name;
    int id;
    string email;

public:
    void setName(string n)
    {
        name = n;
    }
    string getName()
    {
        return name;
    }
    void setId(int i)
    {
        id = i;
    }
    int getId()
    {
        return id;
    }
    void setemail(string e)
    {
        email = e;
    }
    string getEmail()
    {
        return email;
    }
};
class employeeView
{
public:
    void printEmployeeDetails(employee emp)
    {
        cout << "Employee Details:" << endl;
        cout << "Name: " << emp.getName() << endl;
        cout << "ID: " << emp.getId() << endl;
        cout << "Email: " << emp.getEmail() << endl;
    }
};
class employeeController
{
private:
    employee model;
    employeeView view;

public:
    employeeController(employee m, employeeView v)
    {
        model = m;
        view = v;
    }
    void setEmployeeName(string name)
    {
        model.setName(name);
    }
    string getEmployeeName()
    {
        return model.getName();
    }
    void setEmployeeId(int id)
    {
        model.setId(id);
    }
    int getEmployeeId()
    {
        return model.getId();
    }
    void setEmployeeEmail(string email)
    {
        model.setemail(email);
    }
    string getEmployeeEmail()
    {
        return model.getEmail();
    }
    void updateView()
    {
        view.printEmployeeDetails(model);
    }
};
int main()
{
    employee model;
    model.setName("John Doe");
    model.setId(123);
    model.setemail("john.doe@example.com");

    employeeView view;
    employeeController controller(model, view);

    controller.updateView();

    return 0;
}