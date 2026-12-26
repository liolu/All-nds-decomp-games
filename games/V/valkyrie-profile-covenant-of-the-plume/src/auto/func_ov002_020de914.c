/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} Out;

extern const u8 data_ov002_020f1860[];
extern const u8 data_ov002_020f1864[];
extern const u8 data_ov002_020f1866[];
extern const u8 data_ov002_020f1868[];

void func_ov002_020de914(s32 arg0, Out *arg1) {
    s32 i  = arg0 * 10;
    u8 *p1 = data_ov002_020f1860;
    u8 *p2 = data_ov002_020f1864;
    u8 *p3 = data_ov002_020f1866;
    u8 *p4 = data_ov002_020f1868;
    u16 a;
    s16 b;
    s16 c;
    s16 d;

    a            = *(u16 *) (p1 + i);
    arg1->unk_00 = arg0;
    b            = *(s16 *) (p2 + i);
    arg1->unk_01 = a;
    c            = *(s16 *) (p3 + i);
    arg1->unk_04 = b;
    d            = *(s16 *) (p4 + i);
    arg1->unk_06 = c;
    arg1->unk_02 = d;
}
