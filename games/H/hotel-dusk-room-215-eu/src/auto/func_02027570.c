#include "m2c.h"

void func_02027280();
void func_0208f5c4();
s32 func_0208f67c();
extern M2C_UNK data_0210ac48;

void func_02027570(s32 arg0, s32 arg1) {
    if (arg1 == -1) {
        func_02027280(arg0);
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x10C) = (u16) (M2C_FIELD(arg0, u16 *, 0x10C) & (u16) (arg1 ^ 0xFFFF));
    func_0208f5c4(&data_0210ac48,
                  (s32) ((struct {
                      u8 p[0xD0];
                      s16 v[1];
                  } *) (arg0))
                      ->v[arg1],
                  (s32) M2C_FIELD(arg0, s16 *, 0x110));
    func_0208f67c(&data_0210ac48,
                  (s32) ((struct {
                      u8 p[0xD0];
                      s16 v[1];
                  } *) (arg0))
                      ->v[arg1],
                  (s32) M2C_FIELD(arg0, s16 *, 0x110));
    ((struct {
        u8 p[0xD0];
        s16 v[1];
    } *) (arg0))
        ->v[arg1] = -1;
}
