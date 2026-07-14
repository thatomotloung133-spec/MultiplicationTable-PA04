#include <iostream>// needed for cin and cout

//class that models a multiplication table for a given number
class MultiplicationTable
{
    private:
    int number;// store the number the table is based on,hidden from outside access

    public:
    MultiplicationTable(int num):number(num){}//constructor - runs automatically when MultiplicationTable object is created
    //takes a number and assingns it straight to the private'number' variable

    //prints out the full table, from 1x to 10x
    void displayTable() const
    {
        for (int i = 1;i <= 10; i++)
        {
            std::cout<<number<<"x"<<i<<"="<<number*i<<std::endl;
        }
    }
    //prints just one specific row of the table,based on whatever row is passed in
    void displaySingleRow(int row) const
    {
        std::cout<<number<<"x"<<row<<"="<<number*row<<std::endl;
    }

    //works out the total of every results in the table and sends it back to whoever called it 
    int calculateSum()const
    {
        int sum =0;
        for(int i = 1;i<=10;i++)
        {
            sum += number*i;
        }
        return sum;
    }
};

int main()//this is where the program actually begins running
{
    int userNumber;// will hold the number the user types in

    std::cout<<"Enter a number:";
    std::cin>>userNumber;//grab the user's input

    MultiplicationTable table(userNumber);//build a table object using that number

    table.displayTable();//show the whole table

    std::cout<<"\nRow 5 only:";
    table.displaySingleRow(5);//just show row 5 as an example

    std::cout<<"Sum of the table:"<< table.calculateSum()<<std::endl;//show the total sum

    return 0;//wrap up the program
}//Testing branch commit