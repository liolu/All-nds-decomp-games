/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bd528();
void func_ov048_02225b18();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov048_02227820;

void func_ov048_02225aec(s32 arg0) {
    func_020bd528((s32) &data_021ebfe9, 0);
    func_ov048_02225b18(arg0 + 0x29C);
    func_020af480(arg0, *(PAIR8 *) (&data_ov048_02227820));
}
