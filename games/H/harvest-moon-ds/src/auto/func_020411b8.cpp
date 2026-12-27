#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v3();
};
struct G {
    s32 id;
    u8 p[0x29];
    u8 done;
};
struct Buf {
    u8 b[0x20];
};
extern "C" {
s32 func_02030254(void *, void *);
s32 func_02034770(s32);
s32 func_020a82ec(s32);
s32 func_020a855c(void *, s32);
void func_0204175c(void *, s32);
void func_020ca11c(s32, s32);
void func_020c62fc(s32, s32, s32);
void func_0212fe94(void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 data_021c8cd0;
extern u16 data_021c8cd8;
extern u16 data_021c8cdc;
extern G data_021c7764;
s32 func_020411b8(s8 *s, s8 *b) {
    if (*(s32 *) (s + 0x2584) != 0 && (*(V **) (s + 0x2588))->v3() != 0 && data_021c7764.done == 0) {
        func_020ca11c(0x6D, 2);
        func_0212fe94(b + 8, 0x213, 0, 0, 0, 0, 0, 0, 0);
        data_021c7764.done = 1;
    }
    if (func_02030254(s, b) != 0) {
        return 1;
    }
    if (data_021c8cd0 & 8) {
        s32 y = data_021c8cdc >> 3;
        if (y >= 5 && y < 0x1C) {
            s32 h;
            s32 x   = data_021c8cd8 >> 3;
            s32 col = x - 4;
            if (x >= 4) {
                h                     = *(u16 *) (s + 0x323C);
                *(s32 *) (s + 0xBAAC) = func_02034770(*(s32 *) (s + 0xBAB0)) + (h >> 4) + (col >> 1);
                if (func_020a82ec(*(s32 *) (s + 0xBAAC)) != 0) {
                    Buf buf;
                    data_021c7764.id = *(s32 *) (s + 0xBAAC);
                    func_0204175c(&buf, func_020a855c(&buf, *(s32 *) (s + 0xBAAC)));
                    func_020ca11c(0x6D, 2);
                    *(s32 *) (s + 0x3218) = 0x7A;
                    func_020c62fc(6, 1, 0);
                }
                return 1;
            }
        }
    }
    return 0;
}
}
