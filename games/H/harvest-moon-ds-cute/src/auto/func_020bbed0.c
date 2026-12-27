/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"
typedef struct {
    u32 a : 3;
    u32 b : 5;
    u32 rest : 24;
    u8 pad[0x14];
} E;
typedef struct {
    u8 pad[0x5f3c];
    E arr[28];
} Big;
void func_020bbdcc(s32, u32, s32);
extern Big *data_021cf9ac;
void func_020bbed0(s32 arg0) {
    s32 i;
    for (i = 0x38; i < 0x54; i++) {
        func_020bbdcc(arg0, data_021cf9ac->arr[i - 0x38].a, i);
    }
}
