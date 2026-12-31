/* compiler: 2.0/sp2p2 -O4,s */
#include "m2c.h"
extern "C" {

void func_0203c850(void *p, s32 v);
void func_0206ef6c(s32 v);
void func_0206f4d0(s32 v);
extern s32 data_021bca48;

void func_0208053c(u8 *arg0) {
    s32 i;
    s32 zero;
    s32 *cell;

    if (*(s32 *) (arg0 + 0x21A0) != -1) {
        func_0203c850(&data_021bca48, *(s32 *) (arg0 + 0x21A0));
        *(s32 *) (arg0 + 0x21A0) = -1;
    }
    if (*(s32 *) (arg0 + 0x21A4) != -1) {
        func_0203c850(&data_021bca48, *(s32 *) (arg0 + 0x21A4));
        *(s32 *) (arg0 + 0x21A4) = -1;
    }
    i = 0;
    zero = i;
    for (i = 0; i < 3; i++) {
        cell = (s32 *) (arg0 + i * 4 + 0x21A8);
        if (*cell != 0) {
            func_0206f4d0(*cell);
            *cell = zero;
        }
    }
    for (i = 0; i < 2; i++) {
        cell = (s32 *) (arg0 + i * 4 + 0x21B4);
        if (*cell != -1) {
            func_0206ef6c(*cell);
            *cell = -1;
        }
    }
}

}
