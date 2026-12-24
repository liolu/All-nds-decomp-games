/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_020af480();
extern M2C_UNK data_ov034_02223684;
extern M2C_UNK data_ov034_022238c4;

void func_ov034_022230f0(s32 arg0) {
    func_02016cf0(arg0, (s32) &data_ov034_022238c4);
    func_020af480(arg0, *(PAIR8 *) (&data_ov034_02223684));
}
