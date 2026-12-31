/* compiler: 2.0/sp2p2 -Cpp_exceptions on -thumb */
/* thunkobj: keep func_01ffeb00 = func_01ffeb00 */
#include "m2c.h"
struct String {
    s32 unk0;
    char *text;
    s32 capacity;
    s32 length;
    String(const String &);
    ~String();
};
extern "C" String &func_01ffeaf4(String *self, const char *value);

/* String operator+ */
extern "C" String func_01ffeb00(const String &left, const char *value) {
    String result(left);
    func_01ffeaf4(&result, value);
    return result;
}
