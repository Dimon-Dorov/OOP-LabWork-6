#pragma once
#include <string>

#ifdef TIMEDLL_EXPORTS
#define TIMEDLL_API __declspec(dllexport)
#else
#define TIMEDLL_API __declspec(dllimport)
#endif

class TIMEDLL_API Time
{
private:
	int hours;
	int minuts;
	int seconds;
	bool isValid(int h, int m, int s) const;

public:
	Time();
	Time(int h, int m, int s);
	Time(const std::string& timeStr);
	Time(long totSec);
	Time(const Time& other);
	~Time();
	bool Init(int h, int m, int s);
	bool Init(const std::string& timeStr);
	bool Init(long totSec);
	bool Init(const Time& other);

	void Read();
	void Display() const;
	std::string toStr() const;
	long diffSec(const Time& other) const;
	void addSec(long s);
	void subtrSec(long s);
	int compare(const Time& other) const;
	long toSec() const;
	long toMin() const;

	long operator-(const Time& other) const;
	Time operator+(long s) const;
	Time operator-(long s) const;
	bool operator==(const Time& other) const;
	bool operator<(const Time& other) const;
	bool operator>(const Time& other) const;
};