/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0205b6b0();
void func_0205b68c();
void func_0205b6e0();
void func_0205b6d4();
void func_0205b6c8();
void func_0205c0d0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r8_2;
    s32 temp_r0_2;
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC0);
    if (temp_r4 <= -1) {
        return;
    }
    temp_r0 = ((struct {
                  u8 p[0xC4];
                  s32 v[1];
              } *) (arg0))
                  ->v[temp_r4];
    if (temp_r0 != 0) {
        func_0205b6b0(temp_r0, arg0 + 0x6C);
    }
    temp_r8_2 = ((struct {
                    u8 p[0xC4];
                    s32 v[1];
                } *) (arg0))
                    ->v[arg1];
    if (temp_r8_2 != 0) {
        func_0205b68c(temp_r8_2, arg0 + 0x6C, 0x1000);
        func_0205b6e0(temp_r8_2, arg2);
        func_0205b6d4(temp_r8_2);
        func_0205b6c8(temp_r8_2);
    }
    temp_r0_2 = ((struct {
                    u8 p[0xDC];
                    s32 v[1];
                } *) (arg0))
                    ->v[temp_r4];
    if (temp_r0_2 != 0) {
        func_0205b6b0(temp_r0_2, arg0 + 0x6C);
    }
    temp_r8_2 = ((struct {
                    u8 p[0xDC];
                    s32 v[1];
                } *) (arg0))
                    ->v[arg1];
    if (temp_r8_2 != 0) {
        func_0205b68c(temp_r8_2, arg0 + 0x6C, 0x1000);
        func_0205b6e0(temp_r8_2, arg2);
        func_0205b6d4(temp_r8_2);
        func_0205b6c8(temp_r8_2);
    }
    M2C_FIELD(arg0, s32 *, 0xC0) = arg1;
}
