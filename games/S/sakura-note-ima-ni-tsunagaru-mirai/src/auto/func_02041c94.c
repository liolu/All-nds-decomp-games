/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02041ae4();
void func_02043124();
void func_02044f80();
void func_02031348();
void func_020313a4();
void func_01ffebc8();

void func_02041c94(s32 arg0, u32 arg1) {
    func_02041ae4(arg0);
    func_02043124(arg0, 0xA35);
    switch (arg1) {
    case 0:
        func_02044f80(arg0, 0x9BE);
        break;
    case 1:
        func_02031348(1, 0x10);
        func_020313a4(1, 0x10);
        func_01ffebc8();
        func_02044f80(arg0, 0x9AD);
        break;
    case 2:
        func_02044f80(arg0, 0xB17);
        break;
    case 3:
        func_02044f80(arg0, 0xA3D);
        break;
    case 4:
        func_02044f80(arg0, 0xB15);
        break;
    case 5:
        func_02044f80(arg0, 0x476);
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        break;
    case 11:
    default:
        func_02031348(1, 0x10);
        func_020313a4(1, 0x10);
        func_01ffebc8();
        func_02044f80(arg0, 0x9AD);
        func_02043124(arg0, 0xA35);
        break;
    }
}
