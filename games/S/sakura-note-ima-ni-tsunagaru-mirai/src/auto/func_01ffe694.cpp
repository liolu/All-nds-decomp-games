/* compiler: 2.0/sp2p2 -thumb */
/* thunkobj: keep func_01ffe694 = _ZN6StringC1Ej */
/* thunkobj: vtable _ZTV6String = data_0209362c */
#include "m2c.h"

struct String;
extern "C" {
void func_01ffe6d4(String *self);
void func_01ffe6e0(String *self);
void func_01ffeb14(String *self, const char *text);
void func_01ffe934(String *self, s32 value);
void func_01ffea18(String *self, f32 value);
}

struct String {
    char *str;
    s32 cap;
    s32 len;
    String();
    String(const char *text);
    String(const String &other);
    String(unsigned int value);
    virtual ~String();
};

String::String(unsigned int value) {
    func_01ffe6d4(this);
    func_01ffe934(this, value);
}
