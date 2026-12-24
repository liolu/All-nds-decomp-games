/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
void func_020a8454(...);
s32 func_020a74d8(...);
void func_020b8618(...);
void func_ov039_02225dc4(...);
void func_ov039_02225dd4(...);
void func_ov039_02225228(...);
void func_020ad988(...);
void func_020ada7c(...);
void func_020af480(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov039_022272a0;

void func_ov039_0222463c(s32 arg0) {
    func_020af454(arg0);
    func_020a8454(&data_021ec7a8);
    if (func_020a74d8(arg0 + 0x1518) != 0) {
        func_020b8618(arg0 + 0x1518, 1);
    }
    func_ov039_02225dc4(arg0);
    func_ov039_02225dd4(arg0);
    func_ov039_02225228(arg0);
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov039_022272a0));
}
}
