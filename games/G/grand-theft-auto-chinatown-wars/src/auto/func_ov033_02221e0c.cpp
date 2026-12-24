/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8454(...);
void func_ov033_022220b8(...);
s32 func_020b43d0(...);
void func_020a2864(...);
void func_020a862c(...);
s32 func_020a1988(...);
void func_020a1a2c(...);
void func_020170a4(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov033_0222374c;

void func_ov033_02221e0c(s32 arg0) {
    func_020a8454(&data_021ec7a8);
    func_ov033_022220b8(arg0, 0x4C4, 0x1E);
    func_020b43d0(&data_021ebfe8, 0x2B1, 0x7F, 2, 0, 0, 0x3F);
    M2C_FIELD(arg0, s32 *, 0xBB0) = (s32) (0x2328);
    func_020a2864(arg0 + 0xBAC, 9, 0xB, 3, 0x4C7, arg0 + 0xBB0, 0, 0);
    func_020a862c(&data_021ec7a8, 0x4C8, 9, 0x17, arg0 + 0xBD8, arg0 + 0xBDC, arg0 + 0xBE0, arg0 + 0xBE4, arg0 + 0xBE8, 0, 0,
                  0);
    func_020a2864(arg0 + 0xBB4, 9, 0x23, 0, 0x4C9, arg0 + 0xB88, arg0 + 0x3C, 0);
    func_020a1a2c(func_020a1988(0), 0, 0);
    func_020170a4(0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov033_0222374c));
}
}
