/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016c80();
void func_020af480();
extern M2C_UNK data_ov099_02228320;

void func_ov099_02223b10(void *arg0) {
    func_02016c80(arg0 + 0x50);
    M2C_FIELD(arg0, s8 *, 0x69) = 0;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov099_02228320));
}
