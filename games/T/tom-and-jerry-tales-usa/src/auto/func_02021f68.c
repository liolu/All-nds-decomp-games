#include "m2c.h"

void func_02021658(void);
void func_02022014(s32);
void func_0202d708(void);
void func_0203fc60(void);
extern u8 data_02087750;

void func_02021f68(void) {
    func_0203fc60();
    func_0203fc60();
    switch (data_02087750) {
        case 0:
            func_02022014(1);
            break;
        case 1:
            func_02021658();
            break;
        case 2:
            func_0202d708();
            break;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            break;
    }
}
