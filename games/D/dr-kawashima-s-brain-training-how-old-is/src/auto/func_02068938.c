/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02067aa0();
void func_020686b4();
void func_02067838();
void func_02068654();
void func_0208c6b0();
s32 func_020516a0();                             /* extern */

s32 func_02068938(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[20];
    u16 var_r7;
    u16 temp_r6;
    s32 temp_r5;
    s32 temp_r4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r0;
    s32 temp_r0_2;

    if (arg1 < 0) {
        return arg0;
    }
    if (arg1 >= 8) {
        return arg0;
    }
    temp_r5   = 1 << arg1;
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xC0) & temp_r5;
    if (temp_r0_2 != 0) {
        return temp_r0_2;
    }
    func_02067aa0(sp0, arg2);
    ((struct {
        u8 p[0x20];
        s32 e[1];
    } *) (arg0))
        ->e[arg1] = func_020516a0(M2C_FIELD(sp0, s32 *, 72));
    func_020686b4(arg0,
                  ((struct {
                      u8 p[0x20];
                      s32 e[1];
                  } *) (arg0))
                      ->e[arg1],
                  M2C_FIELD(sp0, s32 *, 68), M2C_FIELD(sp0, s32 *, 72));
    func_02067838(sp0);
    func_02067aa0(sp0, arg3);
    ((struct {
        u8 p[0x40];
        s32 e[1];
    } *) (arg0))
        ->e[arg1] = func_020516a0(M2C_FIELD(sp0, s32 *, 72));
    func_02068654(arg0,
                  ((struct {
                      u8 p[0x40];
                      s32 e[1];
                  } *) (arg0))
                      ->e[arg1],
                  M2C_FIELD(sp0, s32 *, 68), M2C_FIELD(sp0, s32 *, 72));
    func_02067838(sp0);
    temp_r6 = *M2C_FIELD((arg0 + (arg1 * 4)), u16 **, 0x40);
    ((struct {
        u8 p[0x60];
        s32 e[1];
    } *) (arg0))
        ->e[arg1] = func_020516a0(temp_r6 * 0x54);
    var_r7        = 0;
    if (var_r7 < (u32) temp_r6) {
        do {
            func_0208c6b0((var_r7 * 0x54) + ((struct {
                                                u8 p[0x60];
                                                s32 e[1];
                                            } *) (arg0))
                                                ->e[arg1],
                          M2C_FIELD(((struct {
                                        u8 p[0x40];
                                        void *e[1];
                                    } *) (arg0))
                                        ->e[arg1],
                                    s32 *, 4) +
                              (var_r7 * 0x10),
                          ((struct {
                              u8 p[0x20];
                              s32 e[1];
                          } *) (arg0))
                              ->e[arg1]);
            var_r7 += 1;
        } while ((u32) var_r7 < (u32) temp_r6);
    }
    ((struct {
        u8 p[0x80];
        s32 v[1];
    } *) (arg0))
        ->v[arg1]                = (s32) temp_r6;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0xC0) | temp_r5;
    M2C_FIELD(arg0, s32 *, 0xC0) = temp_r0;
    return temp_r0;
}
