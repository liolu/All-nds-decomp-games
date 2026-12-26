/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_ov112_020dd99c(void);
void func_ov112_020e2e34(s32, s32, s32);

typedef struct {
    u8 pad[0xD52];
    u8 a52;
    u8 a53;
    u8 a54;
    s8 a55;
} G;
typedef struct {
    u8 pad[0x50];
    s16 v50;
} H;
extern G data_ov112_020e7afc;
extern H data_ov112_020e87fc;

s32 func_ov112_020e32b8(s32 arg0) {
    s32 i;

    switch (arg0) {
        case 0x57:
            if (data_ov112_020e7afc.a52 == 0) {
                return 0;
            }
            data_ov112_020e7afc.a55 = 1;
            data_ov112_020e7afc.a52 = data_ov112_020e7afc.a52 - 1;
            func_ov112_020e2e34(0, 0, 0);
            if (data_ov112_020e7afc.a52 == 0) {
                for (i = 0; i < 0x18; i += 4) {
                    func_ov112_020dd99c();
                    data_ov112_020e87fc.v50 += 4;
                }
            } else {
                for (i = 0; i < 0x38; i += 8) {
                    func_ov112_020dd99c();
                    data_ov112_020e87fc.v50 += 8;
                }
            }
            data_ov112_020e7afc.a55 = 0;
            if (data_ov112_020e7afc.a52 == 0) {
                return 0;
            }
            break;
        case 0x58:
            if ((s32) (data_ov112_020e7afc.a52 + 1) >= (s32) (data_ov112_020e7afc.a53 - 1)) {
                return 0;
            }
            data_ov112_020e7afc.a55 = 1;
            func_ov112_020e2e34(2, 0, 0);
            if (data_ov112_020e7afc.a52 == 0) {
                for (i = 0; i < 0x18; i += 4) {
                    func_ov112_020dd99c();
                    data_ov112_020e87fc.v50 -= 4;
                }
            } else {
                for (i = 0; i < 0x38; i += 8) {
                    func_ov112_020dd99c();
                    data_ov112_020e87fc.v50 -= 8;
                }
            }
            data_ov112_020e7afc.a52 = data_ov112_020e7afc.a52 + 1;
            data_ov112_020e7afc.a55 = 0;
            if ((s32) (data_ov112_020e7afc.a52 + 1) >= (s32) (data_ov112_020e7afc.a53 - 1)) {
                return 0;
            }
            break;
    }
    return 1;
}
