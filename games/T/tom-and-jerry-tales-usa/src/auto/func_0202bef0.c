#include "m2c.h"
typedef struct {
    u8 pad[0x1A];
    u16 a;
    u16 b;
    u16 c;
} I2B;
typedef struct {
    u8 pad[6];
    u16 a;
    u16 b;
    u16 c;
} O2B;
extern I2B data_020880a0;
extern O2B data_020880cc;
void func_0202bef0(s32 m) {
    data_020880cc.a = data_020880a0.a;
    data_020880cc.b = data_020880a0.b;
    data_020880cc.c = data_020880a0.c;
    if (m == 2) {
        data_020880cc.a = data_020880a0.a * 100;
        data_020880cc.b = data_020880a0.b * 100;
        data_020880cc.c = data_020880a0.c * 100;
    }
}
