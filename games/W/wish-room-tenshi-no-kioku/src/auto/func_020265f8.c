#include "m2c.h"

void func_0202635c();
void func_0208dd4c();
s32 func_0208de04();
extern M2C_UNK data_021077c0;

void func_020265f8(s32 arg0, s32 arg1) {
    if (arg1 == -1) {
        func_0202635c(arg0);
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x10C) = (u16) (M2C_FIELD(arg0, u16 *, 0x10C) & (u16) (arg1 ^ 0xFFFF));
    func_0208dd4c(&data_021077c0,
                  (s32) ((struct {
                      u8 p[0xD0];
                      s16 v[1];
                  } *) (arg0))
                      ->v[arg1],
                  (s32) M2C_FIELD(arg0, s16 *, 0x110));
    func_0208de04(&data_021077c0,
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
