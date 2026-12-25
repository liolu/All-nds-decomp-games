/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov009_020bf26c();
void func_ov009_020bf3fc();
void func_0205af40();
void func_0205b944();
extern void *data_020b8ba0;

void func_ov009_020bf214(void *arg0) {
    s32 temp_r4;
    u8 temp_r1;

    temp_r4 = M2C_FIELD(data_020b8ba0, s32 *, 4);
    if (temp_r4 == 0) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, u8 *, 0xB8);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_ov009_020bf26c(arg0);
            break;
        case 1:
            func_ov009_020bf3fc(arg0, temp_r1);
            break;
        case 2:
            break;
    }
    func_0205af40(temp_r4);
    func_0205b944(temp_r4);
}
