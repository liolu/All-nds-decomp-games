/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_0207ebe8(u8 **obj);
void func_0207ec2c(u8 **obj);
void func_02082ea8(u8 **obj);
void func_02082ee0(u8 **obj);
void func_02082f64(u8 **obj);
void func_020834cc(u8 **obj);

void func_0207ec5c(u8 **arg0) {
    switch ((*arg0)[0x92]) {
        case 0:
            func_0207ec2c(arg0);
        case 1:
            func_02082f64(arg0);
            break;
        case 2:
            func_0207ebe8(arg0);
            break;
        case 3:
            func_02082ee0(arg0);
        case 4:
            func_02082ea8(arg0);
            break;
        case 5:
            func_020834cc(arg0);
    }
}
