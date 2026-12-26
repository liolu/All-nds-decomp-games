/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov000_vs.h"

void UpDateParamVSByParent(void) {
    if (data_ov000_02051540 != 0) {
        if (data_ov121_020f5cac.unk_0 != data_ov003_020b532c[0]) {
            data_ov121_020f5cac.unk_0 = data_ov003_020b532c[0];
            data_ov121_020f5cac.changed |= 1;
        }
        if (data_ov121_020f5d60.unk_58_10 != data_ov003_020b532c[1]) {
            data_ov121_020f5d60.unk_58_10 = data_ov003_020b532c[1];
            data_ov121_020f5cac.changed |= 0x2;
        }
        if (data_ov121_020f5d60.unk_58_18 != data_ov003_020b532c[2]) {
            data_ov121_020f5d60.unk_58_18 = data_ov003_020b532c[2];
            data_ov121_020f5cac.changed |= 0x4;
        }
        if (data_ov121_020f5d60.unk_58_1 != data_ov003_020b532c[10]) {
            data_ov121_020f5d60.unk_58_1 = data_ov003_020b532c[10];
            data_ov121_020f5cac.changed |= 0x8;
        }
        if (data_ov121_020f5d60.unk_58_14 != data_ov003_020b532c[8]) {
            data_ov121_020f5d60.unk_58_14 = data_ov003_020b532c[8];
            data_ov121_020f5cac.changed |= 0x10;
        }
        data_ov121_020f5d60.unk_58_22 = 0;
    }
}
