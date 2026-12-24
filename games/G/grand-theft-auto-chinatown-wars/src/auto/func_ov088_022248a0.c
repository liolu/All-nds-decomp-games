/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov088_02224900();
void func_020af480();
extern M2C_UNK data_ov088_0222ad68;

void func_ov088_022248a0(s32 arg0) {
    func_ov088_02224900(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222ad68));
}
