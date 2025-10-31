#pragma once
//8. Destructor function: Display a message like "The object has been
//destroyed." In this destructor, decrement the count static member
//variable
class Distance
{
private:
	float inches;
	float feet;
public:
	static int count;
	void setInches(float inches);
	void setFeet(float feet);

	float getInches();
	float getFeet();

	Distance();
	Distance(float f,float i);
	Distance(const Distance& d1);
	~Distance();
	static int getCount();
};

