/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
    s8 unk_05;
    s8 unk_06;
    s8 unk_07;
    s8 unk_08;
    s8 unk_09;
    s8 unk_0a;
    s8 unk_0b;
} Unk1;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s8 unk_04;
    s8 unk_05;
    s8 unk_06;
    s8 unk_07;
    s8 unk_08;
    s8 unk_09;
    s8 unk_0a;
    s8 unk_0b;
} Obj;

void func_020ec654(u8 *arg0, Obj *arg1) {
    arg1->unk_00 = (s16) ((arg0[0] << 8) | arg0[1]);
    if (arg1->unk_00 > 0) {
        arg1->unk_02 = (s16) ((arg0[2] << 8) | arg0[3]);
    }
    arg1->unk_04 = ((Unk1 *) arg0)->unk_04;
    if (arg1->unk_04 > 0) {
        arg1->unk_05 = ((Unk1 *) arg0)->unk_05;
    }
    arg1->unk_06 = ((Unk1 *) arg0)->unk_06;
    if (arg1->unk_06 > 0) {
        arg1->unk_07 = ((Unk1 *) arg0)->unk_07;
    }
    arg1->unk_08 = ((Unk1 *) arg0)->unk_08;
    if (arg1->unk_08 > 0) {
        arg1->unk_09 = ((Unk1 *) arg0)->unk_09;
    }
    arg1->unk_0a = ((Unk1 *) arg0)->unk_0a;
    if (arg1->unk_0a > 0) {
        arg1->unk_0b = ((Unk1 *) arg0)->unk_0b;
    }
}
