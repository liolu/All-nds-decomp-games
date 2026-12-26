/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov000_vs.h"

void UpDateParamVSByParent(void) {
    if (data_ov000_0204d460 != 0) {
        if (data_ov121_020f0aac.unk_0 != data_ov003_020b11cc[0]) {
            data_ov121_020f0aac.unk_0 = data_ov003_020b11cc[0];
            data_ov121_020f0aac.changed |= 1;
        }
        if (data_ov121_020f0b60.unk_58_10 != data_ov003_020b11cc[1]) {
            data_ov121_020f0b60.unk_58_10 = data_ov003_020b11cc[1];
            data_ov121_020f0aac.changed |= 0x2;
        }
        if (data_ov121_020f0b60.unk_58_18 != data_ov003_020b11cc[2]) {
            data_ov121_020f0b60.unk_58_18 = data_ov003_020b11cc[2];
            data_ov121_020f0aac.changed |= 0x4;
        }
        if (data_ov121_020f0b60.unk_58_1 != data_ov003_020b11cc[10]) {
            data_ov121_020f0b60.unk_58_1 = data_ov003_020b11cc[10];
            data_ov121_020f0aac.changed |= 0x8;
        }
        if (data_ov121_020f0b60.unk_58_14 != data_ov003_020b11cc[8]) {
            data_ov121_020f0b60.unk_58_14 = data_ov003_020b11cc[8];
            data_ov121_020f0aac.changed |= 0x10;
        }
        data_ov121_020f0b60.unk_58_22 = 0;
    }
}
