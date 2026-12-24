/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02051644();
void *func_020688b8(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    void *temp_r0_3;
    void *temp_r0_4;

    if (arg1 < 0) {
        return arg0;
    }
    if (arg1 >= 8) {
        return arg0;
    }
    temp_r4   = 1 << arg1;
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xC0) & temp_r4;
    if (temp_r0_2 == 0) {
        return (void *) temp_r0_2;
    }
    func_02051644(((struct {
                      u8 p[0x20];
                      s32 v[1];
                  } *) (arg0))
                      ->v[arg1]);
    ((struct {
        u8 p[0x20];
        s32 e[1];
    } *) (arg0))
        ->e[arg1] = 0;
    func_02051644(((struct {
                      u8 p[0x40];
                      s32 e[1];
                  } *) (arg0))
                      ->e[arg1]);
    ((struct {
        u8 p[0x40];
        s32 e[1];
    } *) (arg0))
        ->e[arg1] = 0;
    func_02051644(((struct {
                      u8 p[0x60];
                      s32 e[1];
                  } *) (arg0))
                      ->e[arg1]);
    ((struct {
        u8 p[0x60];
        s32 v[1];
    } *) (arg0))
        ->v[arg1]                = 0;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0xC0) & ~temp_r4;
    M2C_FIELD(arg0, s32 *, 0xC0) = temp_r0;
    return (void *) temp_r0;
}
