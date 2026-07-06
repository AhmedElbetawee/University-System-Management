class Person
{
    protected:
        string name;
        int age;
        int id;
    public:
        Person(); 
        Person(const string& n, int ag, int i);
        virtual ~Person() = default;

        void setName(const string& n);
        void setAge(int ag);

        string getName() const;
        int getAge() const;
        int getId() const;

        virtual void display() const = 0;
        void displayBasic() const;
};