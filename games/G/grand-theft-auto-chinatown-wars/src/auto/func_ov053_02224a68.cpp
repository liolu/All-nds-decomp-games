/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b01d8(...);
void func_02001c54(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b7b9c(...);
void func_020a7004(...);
void func_020ad658(...);
void func_020b7cc0(...);
void func_020b8bfc(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov053_02226898;

void func_ov053_02224a68(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp18[2];

    func_020b01d8(arg0 + 0x40, arg1);
    func_02001c54(arg0 + 0x2C, arg2);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (arg3);
    func_020bcfa0(sp18, &data_021ebfe9, arg0 + 0x40, 0, 1, 0);
    func_020b785c(arg0 + 0x38, sp18);
    func_02016c74(sp18);
    func_020a6d30(arg0 + 0x38, arg0 + 0x2C, 1, 0);
    func_020b40d4(arg0 + 0x38, M2C_FIELD(arg0, s32 *, 0x1C));
    func_020b7b9c(arg0 + 0x38, 1);
    func_020a7004(arg0 + 0x38, 1, 1, 0, 0, 1, 1, 1, 1, 0);
    func_020ad658(arg0 + 0x38, 0x18);
    func_020b7cc0(arg0 + 0x38, 0xC8);
    func_020b8bfc(arg0 + 0x38, 0xC8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226898));
}
}
