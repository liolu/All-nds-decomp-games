#include "m2c.h"

void func_ov120_020eb2fc(void);
typedef struct {
    s16 x;
    s16 pad;
    u32 a : 16;
    u32 b : 8;
    u32 c : 3;
    u32 f : 1;
    u32 d : 4;
} S;
typedef struct {
    u8 p[0xa10];
    u32 lo : 16;
    u32 hi : 16;
} T;
extern S data_ov120_020ef188;
extern s16 data_ov120_020ef234;
extern T data_ov120_020ef63c;

void func_ov120_020e6480(void) {
    if (data_ov120_020ef188.a == 0x23 && data_ov120_020ef188.b == 0x23) {
        if (data_ov120_020ef188.f == 0) {
            return;
        }
        if (data_ov120_020ef234 == data_ov120_020ef188.x) {
            return;
        }
        data_ov120_020ef63c.lo = 2;
        data_ov120_020ef234    = data_ov120_020ef188.x;
        func_ov120_020eb2fc();
        data_ov120_020ef188.f = 0;
    }
}
