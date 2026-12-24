/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov101_02228e48(...);
void func_ov101_02227690(...);
s32 func_ov101_02227a48(...);
void func_020b8dc8(...);
void func_020bf1e4(...);
void func_020bf1f8(...);
void func_020bfa7c(...);
void func_020bf1c0(...);
s32 func_020ad9e8(...);
void func_020ad988(...);
void func_020ad9d0(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov101_0222c020;

void func_ov101_02228dac(s32 arg0) {
    func_ov101_02228e48(&data_ov000_02217e78, 0);
    func_ov101_02227690(arg0 + 0x19C4);
    func_020b8dc8(func_ov101_02227a48(arg0 + 0x24, 3));
    func_020b8dc8(func_ov101_02227a48(arg0 + 0x24, 6));
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    if (func_020ad9e8(&data_021ec67c) > 0) {
        func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    }
    func_020ad9d0(&data_021ec67c, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov101_0222c020));
}
}
