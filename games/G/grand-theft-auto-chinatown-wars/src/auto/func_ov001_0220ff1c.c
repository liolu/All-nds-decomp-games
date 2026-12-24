/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_022112d4();
void func_ov001_02211290();
void func_ov001_02211f00();
void func_ov001_02204018();
void func_ov001_02206ee4();
void func_ov001_02211be4();
extern u8 data_ov001_0221d90c;
extern M2C_UNK func_ov001_0220fe18;
extern M2C_UNK func_ov001_0220ffc4;
extern M2C_UNK func_ov001_0220fffc;

void func_ov001_0220ff1c(u32 arg0) {
    if (data_ov001_0221d90c == 0) {
        switch (arg0) {
            case 0:
                data_ov001_0221d90c = 3;
                func_ov001_022112d4();
                func_ov001_02211290(0x12);
                func_ov001_02211f00(0x10, 1, 1, -1, /* extra? */ 0);
                func_ov001_02204018();
                func_ov001_02206ee4((s32) &func_ov001_0220ffc4);
                return;
            case 1:
                data_ov001_0221d90c = 1;
                func_ov001_022112d4();
                func_ov001_02206ee4((s32) &func_ov001_0220fe18);
                return;
            case 2:
                func_ov001_022112d4();
                func_ov001_02211be4(0);
                func_ov001_02211f00(0x11, 0, 1, -1, /* extra? */ 0);
                func_ov001_02204018();
                func_ov001_02206ee4((s32) &func_ov001_0220fffc);
                return;
            case 3:
                data_ov001_0221d90c = 2;
                func_ov001_022112d4();
                func_ov001_02211290(9);
                func_ov001_02206ee4((s32) &func_ov001_0220fe18);
                break;
        }
    } else {
    }
}
