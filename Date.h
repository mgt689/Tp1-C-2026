1 

class Date {
 2 public:
 3 Date(int month=1, int day=1, int year=1);
 4 int month() const;
 5 int day() const;
 6 bool operator < (const Date& other) const;
 7 private:
 8 int month_;
 9 int day_;
   int year_;
 10 }