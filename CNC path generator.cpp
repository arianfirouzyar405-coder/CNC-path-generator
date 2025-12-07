#include <iostream>
#include <cmath>
using namespace std;
void theEnd()
{
    system("CLS");
    cout << "\n\n\n\t\t\t\tBrought To You By Arian firouzyar";
}
int main()
{
    double x, max_x, result_x, i_x;
    double y, max_y, result_y, i_y;
    double z, max_z, result_z, i_z;
    string axis;
    cout << "which axis : ";
    cin >> axis;
    if (axis == "x")
    {
        cout << "x : ";
        cin >> x;
        cout << "function x : ";
        cin >> i_x;
        cout << "finish x : ";
        cin >> max_x;
        if (fabs(i_x) < 1e-9)
        {
            cout << "TRY AGAIN! Function CANNOT be 0" << endl;
            system("PAUSE");
            system("CLS");
            return main();
        }
        double n = (max_x - x) / i_x;
        double rounded_n = round(n);
        if (n <= 0)
        {
            cout << "TRY AGAIN! Finish must be reachable with a positive number of steps" << endl;
            system("PAUSE");
            system("CLS");
            return main();
        }
        if (fabs(n - rounded_n) > 1e-6)
        {
            cout << "TRY AGAIN! With these values, x + n * function x will NOT reach finish x exactly" << endl;
            system("PAUSE");
            system("CLS");
            return main();
        }
        cout << "startline y : ";
        cin >> y;
        cout << "endline y : ";
        cin >> max_y;
        i_y = max_y - (y);
        cout << "startline z : ";
        cin >> z;
        cout << "endline z : ";
        cin >> max_z;
        i_z = max_z - (z);
    }
    else if (axis == "y")
    {
        cout << "startline x : ";
        cin >> x;
        cout << "endline x : ";
        cin >> max_x;
        i_x = max_x - (x);
        cout << "y : ";
        cin >> y;
        cout << "function y : ";
        cin >> i_y;
        cout << "finish y : ";
        cin >> max_y;
        if (fabs(i_y) < 1e-9)
        {
            cout << "TRY AGAIN! Function CANNOT be 0" << endl;
            system("PAUSE");
            system("CLS");
            return main();
        }
        double n = (max_y - y) / i_y;
        double rounded_n = round(n);
        if (n <= 0)
        {
            cout << "TRY AGAIN! Finish must be reachable with a positive number of steps" << endl;
            system("PAUSE");
            system("CLS");
            return main();
        }
        if (fabs(n - rounded_n) > 1e-6)
        {
            cout << "TRY AGAIN! With these values, y + n * function y will NOT reach finish y exactly" << endl;
            system("PAUSE");
            system("CLS");
            return main();
        }
        cout << "startline z : ";
        cin >> z;
        cout << "endline z : ";
        cin >> max_z;
        i_z = max_z - (z);
    }
    else if (axis == "z")
    {
        cout << "startline x : ";
        cin >> x;
        cout << "endline x : ";
        cin >> max_x;
        i_x = max_x - (x);
        cout << "startline y : ";
        cin >> y;
        cout << "endline y : ";
        cin >> max_y;
        i_y = max_y - (y);
        cout << "z : ";
        cin >> z;
        cout << "function z : ";
        cin >> i_z;
        cout << "finish z : ";
        cin >> max_z;
        if (fabs(i_z) < 1e-9)
        {
            cout << "TRY AGAIN! Function CANNOT be 0" << endl;
            system("PAUSE");
            system("CLS");
            return main();
        }
        double n = (max_z - z) / i_z;
        double rounded_n = round(n);
        if (n <= 0)
        {
            cout << "TRY AGAIN! Finish must be reachable with a positive number of steps" << endl;
            system("PAUSE");
            system("CLS");
            return main();
        }
        if (fabs(n - rounded_n) > 1e-6)
        {
            cout << "TRY AGAIN! With these values, z + n * function z will NOT reach finish z exactly" << endl;
            system("PAUSE");
            system("CLS");
            return main();
        }
    }
    else
    {
        cout << "TRY AGAIN!" << endl;
        system("PAUSE");
        system("CLS");
        return main();
    }
    result_x = x + (i_x);
    result_y = y + (i_y);
    result_z = z + (i_z);
    system("CLS");
    cout << ":\nG17 G71\nS800 M3\nM8\nG90\n";
    cout << "x " << x << "\ty " << y << "\tz " << z << endl;
  if (axis == "x")
    { 
        result_y = result_y - (i_y);
        result_z = result_z - (i_z);
    } 
    if (axis == "y") 
    { 
        result_x = result_x - (i_x);
        result_z = result_z - (i_z);
    } 
    if (axis == "z") 
    { 
        result_x = result_x - (i_x);
        result_y = result_y - (i_y);
    }
    if (axis == "x")
    {
        do
        {
            cout << "x " << result_x << endl;
            result_x = result_x + (i_x);
            if (fabs(result_y - y) < 1e-6)
            {
                result_y = result_y + (i_y);
                cout << "y " << result_y;
            }
            else
            {
                result_y = result_y - (i_y);
                cout << "y " << result_y;
            }
            if (fabs(result_z - z) < 1e-6)
            {
                result_z = result_z + (i_z);
                cout << "\tz " << result_z << endl;
            }
            else
            {
                result_z = result_z - (i_z);
                cout << "\tz " << result_z << endl;
            }
        } while (fabs(result_x - max_x) > 1e-6);
        cout << "x " << result_x << endl;
        if (fabs(result_y - y) < 1e-6)
        {
            result_y = result_y + (i_y);
            cout << "y " << result_y;
        }
        else
        {
            result_y = result_y - (i_y);
            cout << "y " << result_y;
        }
        if (fabs(result_z - z) < 1e-6)
        {
            result_z = result_z + (i_z);
            cout << "\tz " << result_z << endl;
        }
        else
        {
            result_z = result_z - (i_z);
            cout << "\tz " << result_z << endl;
        }
    }
    if (axis == "y")
    {
        do
        {
            cout << "y " << result_y << endl;
            result_y = result_y + (i_y);
            if (fabs(result_x - x) < 1e-6)
            {
                result_x = result_x + (i_x);
                cout << "x " << result_x;
            }
            else
            {
                result_x = result_x - (i_x);
                cout << "x " << result_x;
            }
            if (fabs(result_z - z) < 1e-6)
            {
                result_z = result_z + (i_z);
                cout << "\tz " << result_z << endl;
            }
            else
            {
                result_z = result_z - (i_z);
                cout << "\tz " << result_z << endl;
            }
        } while (fabs(result_y - max_y) > 1e-6);
        cout << "y " << result_y << endl;
        if (fabs(result_x - x) < 1e-6)
        {
            result_x = result_x + (i_x);
            cout << "x " << result_x;
        }
        else
        {
            result_x = result_x - (i_x);
            cout << "x " << result_x;
        }
        if (fabs(result_z - z) < 1e-6)
        {
            result_z = result_z + (i_z);
            cout << "\tz " << result_z << endl;
        }
        else
        {
            result_z = result_z - (i_z);
            cout << "\tz " << result_z << endl;
        }
    }
    if (axis == "z")
    {
        do
        {
            cout << "z " << result_z << endl;
            result_z = result_z + (i_z);
            if (fabs(result_x - x) < 1e-6)
            {
                result_x = result_x + (i_x);
                cout << "x " << result_x;
            }
            else
            {
                result_x = result_x - (i_x);
                cout << "x " << result_x;
            }
            if (fabs(result_y - y) < 1e-6)
            {
                result_y = result_y + (i_y);
                cout << "\ty " << result_y << endl;
            }
            else
            {
                result_y = result_y - (i_y);
                cout << "\ty " << result_y << endl;
            }
        } while (fabs(result_z - max_z) > 1e-6);
        cout << "z " << result_z << endl;
        if (fabs(result_x - x) < 1e-6)
        {
            result_x = result_x + (i_x);
            cout << "x " << result_x;
        }
        else
        {
            result_x = result_x - (i_x);
            cout << "x " << result_x;
        }
        if (fabs(result_y - y) < 1e-6)
        {
            result_y = result_y + (i_y);
            cout << "\ty " << result_y << endl;
        }
        else
        {
            result_y = result_y - (i_y);
            cout << "\ty " << result_y << endl;
        }
    }
    cout << "G80\nM5\nM9\nM2\n";
    system("PAUSE");
    theEnd();
}
