/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0201e6e8();
void func_0201e838();
extern M2C_UNK data_0207f5f4;
extern M2C_UNK data_0207f5fc;
extern M2C_UNK data_0207f604;
extern M2C_UNK data_0207f60c;

void func_02048f84(s32 arg0, void *arg1) {
    u32 temp_r0;

    func_0201e6e8(arg0, 0x10);
    temp_r0 = M2C_FIELD(arg1, u32 *, 0x34);
    switch (temp_r0) {
        case 0:
            func_0201e838(arg0, &data_0207f5fc);
            return;
        case 1:
            func_0201e838(arg0, &data_0207f5f4);
            return;
        case 2:
            func_0201e838(arg0, &data_0207f604);
            return;
        case 3:
            func_0201e838(arg0, &data_0207f60c);
            return;
    }
}
