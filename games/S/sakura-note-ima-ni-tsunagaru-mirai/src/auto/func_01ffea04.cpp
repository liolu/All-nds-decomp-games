/* compiler: 2.0/sp2p2 -Cpp_exceptions on -thumb */
/* thunkobj: keep func_01ffea04 = func_01ffea04 */
#include "m2c.h"
struct String {
    s32 unk0;
    char *text;
    s32 capacity;
    s32 length;
    String(const String &);
    ~String();
};
extern "C" String &func_01ffe9e8(String *self, f32 value);

/* String operator+ */
extern "C" String func_01ffea04(const String &left, f32 value) {
    String result(left);
    func_01ffe9e8(&result, value);
    return result;
}
