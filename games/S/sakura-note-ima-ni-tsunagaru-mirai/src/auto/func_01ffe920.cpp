/* compiler: 2.0/sp2p2 -Cpp_exceptions on -thumb */
/* thunkobj: keep func_01ffe920 = func_01ffe920 */
#include "m2c.h"
struct String {
    s32 unk0;
    char *text;
    s32 capacity;
    s32 length;
    String(const String &);
    ~String();
};
extern "C" String &func_01ffe8fc(String *self, s32 value);

/* String operator+ */
extern "C" String func_01ffe920(const String &left, s32 value) {
    String result(left);
    func_01ffe8fc(&result, value);
    return result;
}
