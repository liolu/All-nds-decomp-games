/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0203eb2c();
void func_0203fbb4();
void func_02040084();
void func_0203f890();

void func_0203f830(void *arg0) {
    if (func_0203eb2c(arg0) == 0) {
        return;
    }
    switch (*(s32 *) ((u8 *) arg0 + 0x14)) {
    case 0:
        if ((*(u16 *) ((u8 *) arg0 + 0x10) & 0xc000) == 0xc000) {
            func_0203fbb4(arg0);
        } else {
            func_02040084(arg0);
        }
        break;
    case 1:
    case 2:
        func_0203f890(arg0);
        break;
    }
}
