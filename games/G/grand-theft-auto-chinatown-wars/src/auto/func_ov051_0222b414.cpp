/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02001c54(...);
s32 func_02002010(...);
void func_020bd22c(...);
void func_020a68dc(...);
void func_02016cf4(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020a69a8(...);
void func_020a6a50(...);
void func_020a690c(...);
void func_020a68c8(...);
void func_ov051_0222b4d8(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov051_0222e308;

void func_ov051_0222b414(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8[2];
    s32 sp0[2];

    func_02001c54(arg0 + 0x74, arg1);
    func_02001c54(arg0 + 0x8C, arg1);
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (arg2);
    func_02001c54(arg0 + 0x80, arg3);
    func_02002010(arg0 + 0xA4, 0);
    M2C_FIELD(arg0, s32 *, 0xA8) = (s32) (0);
    func_020bd22c(sp8, &data_021ebfe9, 0x70, 0);
    func_020a68dc(arg0 + 0x58, sp8);
    func_02016cf4(sp8);
    func_020a6d30(arg0 + 0x58, arg0 + 0x8C, 0, 0);
    func_020b40d4(arg0 + 0x58, M2C_FIELD(arg0, s32 *, 0x64));
    func_020a69a8(arg0 + 0x58, 9);
    func_020a6a50(arg0 + 0x58, 0);
    func_020a690c(arg0 + 0x58, 0x7F);
    M2C_FIELD(arg0, s8 *, 0x30) = (s8) (1);
    func_020a68c8(sp0, arg0 + 0x58);
    func_ov051_0222b4d8(arg0 + 0x34, sp0);
    func_02016cf4(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e308));
}
}
