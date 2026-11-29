#include "m2c.h"

typedef struct {
    s32 size;
    s32 pad;
    s32 lock;
} S;

extern S data_ov115_020e9a20;
void func_02017e88(void);
s32 func_0200cc18(void);
void func_0200fddc(void);
s32 func_02017094(void);
void func_020170bc(s32);
void func_02017180(u16);
s32 func_02017704(s32);
void func_02017190(u16);
s32 func_020176c8(void);
s32 func_020176dc(void);
void func_0200cc70(u16);

s32 func_ov115_020e7788(void) {
    func_02017e88();
    data_ov115_020e9a20.size = 0;
    data_ov115_020e9a20.lock = func_0200cc18();
    if (data_ov115_020e9a20.lock == -3) {
        func_0200fddc();
        return 0;
    }
    if (func_02017094() == 0) {
        func_020170bc(1);
    }
    func_02017180(data_ov115_020e9a20.lock);
    if (func_02017704(0x1202) == 0) {
        func_02017190(data_ov115_020e9a20.lock);
        func_0200cc70(data_ov115_020e9a20.lock);
        return 0;
    }
    if ((func_020176c8() & 0xFF) != 2) {
        func_02017190(data_ov115_020e9a20.lock);
        func_0200cc70(data_ov115_020e9a20.lock);
        return 0;
    }
    data_ov115_020e9a20.size = func_020176dc();
    return 1;
}
