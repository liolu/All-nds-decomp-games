/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov006_020d7aa0();
void func_ov006_020d7c40();
void func_ov006_020d7d70();
void func_ov006_020d7ea0();
void func_0207d624();

void func_ov006_020d7fb4(void *arg0, s32 arg1) {
    s32 i;
    s32 count;
    s32 last;
    u8 *obj;
    u8 mode;

    mode = M2C_FIELD(arg0, u8 *, 0x79);
    if (mode != 0) {
        switch (mode) {
            default:
                break;
            case 1:
                func_ov006_020d7aa0(arg0);
                break;
            case 2:
                func_ov006_020d7c40(arg0);
                break;
            case 3:
                count = M2C_FIELD(arg0, u8 *, 0x78);
                last  = M2C_FIELD(arg0, s32 *, 0x60);
                for (i = 0; i < count; i++) {
                    obj       = ((u8 **) ((u8 *) arg0 + 0x44))[i];
                    obj[0x85] = (i == last) ? 1 : 0;
                    obj[0x86] = 1;
                }
                M2C_FIELD(arg0, u8 *, 0x79) = 0;
                break;
            case 4:
                func_ov006_020d7d70(arg0);
                break;
            case 5:
                func_ov006_020d7ea0(arg0);
                break;
        }
    }
    func_0207d624(arg0, arg1);
}
