/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bf1e4();
void func_020bf1f8();
void func_020bfa7c();
void func_020bf1c0();
void func_020ad988();
void func_020ad9d0();
void func_ov057_02224f2c();
void func_020a854c();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov057_0222a530;
extern M2C_UNK data_ov057_0222a538;

void func_ov057_022279b0(void *arg0) {
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_020ad9d0(&data_021ec67c, 0);
    M2C_FIELD(arg0, s8 *, 0xF3C) = 1;
    func_ov057_02224f2c(arg0 + 0xEA0);
    func_020a854c(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1);
    if (M2C_FIELD(arg0, u8 *, 0xFD4) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a538));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a530));
}
