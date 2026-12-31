/* compiler: 2.0/sp2p2 -Cpp_exceptions on -thumb */
/* thunkobj: keep func_01ff8a0c = func_01ff8a0c */
#include "m2c.h"

struct String {
    s32 w[4];
    String();
    String(const char *text);
    String(const String &other);
    ~String();
};

struct Def {
    void *name;
    u16 kind;
    u16 count;
    u16 *types;
    void *code;
    s32 size;
    u32 isPublic : 1;
};

struct Vars {
    s32 w[12];
};

struct Result {
    u16 reg[16];
    u8 count;
    u8 type;
};

struct Thread {
    u8 pad0[0x18];
    Vars vars;
    u8 pad48[4];
    Def *def;
    void *pc;
    u32 pos;
    u8 stack[0x7E4 - 0x58];
    Result result;
};

extern "C" {
void func_0202a6dc(void *stack);
void func_0202b2ac(Result *result, u32 type);
s32 func_0202abb0(void *args, s32 index);
s32 func_0202abd4(void *args, s32 index);
s32 func_0202abf8(void *args, s32 index);
s64 func_0202ac1c(void *args, s32 index);
s32 func_0202ac44(void *args, s32 index);
String func_0202ac68(void *args, s32 index);
s32 func_02024438(Vars *vars, s32 index, s32 value);
s32 func_020244a8(Vars *vars, s32 index, s32 value);
s32 func_02024520(Vars *vars, s32 index, s32 value);
s32 func_02024590(Vars *vars, s32 index, s64 value);
s32 func_02024618(Vars *vars, s32 index, s32 value);
s32 func_02024688(Vars *vars, s32 index, const String &value);

s32 func_01ff8a0c(Thread *self, void *args) {
    self->pos = 0;
    func_0202a6dc(self->stack);
    if (self->def == 0) {
        self->pc = 0;
        return 0;
    }
    self->pc = self->def->code;
    s32 bytes = 0;
    s32 halves = 0;
    s32 words = 0;
    s32 longs = 0;
    s32 floats = 0;
    s32 strings = 0;
    s32 i;
    if (args == 0) {
        for (i = 0; i < self->def->count; i++) {
            switch (self->def->types[i]) {
            case 0:
                func_02024438(&self->vars, bytes, 0);
                bytes++;
                break;
            case 1:
                func_020244a8(&self->vars, halves, 0);
                halves++;
                break;
            case 2:
                func_02024520(&self->vars, words, 0);
                words++;
                break;
            case 3:
                func_02024590(&self->vars, longs, 0);
                longs++;
                break;
            case 4:
                func_02024618(&self->vars, floats, 0);
                floats++;
                break;
            case 5: {
                func_02024688(&self->vars, strings++, String(0));
                break;
            }
            default:
                return 0;
            }
        }
        func_0202b2ac(&self->result, 2);
    } else {
        for (i = 0; i < self->def->count; i++) {
            switch (self->def->types[i]) {
            case 0:
                func_02024438(&self->vars, bytes, func_0202abb0(args, i));
                bytes++;
                break;
            case 1:
                func_020244a8(&self->vars, halves, func_0202abd4(args, i));
                halves++;
                break;
            case 2:
                func_02024520(&self->vars, words, func_0202abf8(args, i));
                words++;
                break;
            case 3:
                func_02024590(&self->vars, longs, func_0202ac1c(args, i));
                longs++;
                break;
            case 4:
                func_02024618(&self->vars, floats, func_0202ac44(args, i));
                floats++;
                break;
            case 5: {
                String text = func_0202ac68(args, i);
                func_02024688(&self->vars, strings, text);
                strings++;
                break;
            }
            default:
                return 0;
            }
        }
        self->result.type = self->def->kind;
        func_0202b2ac(&self->result, 2);
    }
    return 1;
}
}
