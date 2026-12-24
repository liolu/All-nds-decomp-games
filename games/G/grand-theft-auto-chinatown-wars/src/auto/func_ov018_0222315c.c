/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a53fc();
void func_020af480();
extern M2C_UNK data_ov018_022271e0;

void func_ov018_0222315c(s32 arg0) {
    func_020a53fc(arg0 + 0x178);
    func_020af480(arg0, *(PAIR8 *) (&data_ov018_022271e0));
}
