#include <string>

class book{
    public:
    book()

    private:
    std::string title_;
    std::string author_;
    std::string language_;
    std::string sort_of_;
    Date publication_date_;
    std::string ISBN_;
    std::vector id_borrowers_;
}