/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov039_02224ae4();
void func_ov039_02225480();
void func_ov039_02225650();
void func_ov039_02224f98();
void func_020af480();
extern M2C_UNK data_ov039_022272a8;

void func_ov039_02223dac(s32 arg0) {
    func_ov039_02224ae4(arg0);
    func_ov039_02225480(arg0);
    func_ov039_02225650(arg0);
    func_ov039_02224f98(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov039_022272a8));
}
