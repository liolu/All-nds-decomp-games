#include "m2c.h"

typedef struct {
    s32 size;
    s32 pad;
    s32 lock;
} S;

extern S data_ov115_020e4b00;
void func_020190cc(void);
s32 func_0200cef8(void);
void func_02010910(void);
s32 func_02018680(void);
void func_02018644(s32);
void func_02018568(u16);
s32 func_02018c40(s32);
void func_02018558(u16);
s32 func_02018db0(void);
s32 func_02018d9c(void);
void func_0200cf50(u16);

s32 func_ov115_020e2874(void) {
    func_020190cc();
    data_ov115_020e4b00.size = 0;
    data_ov115_020e4b00.lock = func_0200cef8();
    if (data_ov115_020e4b00.lock == -3) {
        func_02010910();
        return 0;
    }
    if (func_02018680() == 0) {
        func_02018644(1);
    }
    func_02018568(data_ov115_020e4b00.lock);
    if (func_02018c40(0x1202) == 0) {
        func_02018558(data_ov115_020e4b00.lock);
        func_0200cf50(data_ov115_020e4b00.lock);
        return 0;
    }
    if ((func_02018db0() & 0xFF) != 2) {
        func_02018558(data_ov115_020e4b00.lock);
        func_0200cf50(data_ov115_020e4b00.lock);
        return 0;
    }
    data_ov115_020e4b00.size = func_02018d9c();
    return 1;
}
