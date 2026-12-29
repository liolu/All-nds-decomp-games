/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x87];
    s8 unk_92;
    s8 unk_93;
} Obj;

typedef void (*Handler)(void *);
extern Handler data_0211ced4[];
void func_02050a30(void *, s32);

void func_02050a50(Obj *arg0) {
    s32 temp_r1;
    u8 temp_r2;

    temp_r2 = arg0->unk_0a;
    temp_r1 = temp_r2 & 0x80;
    if (temp_r1 != 0) {
        func_02050a30(arg0, temp_r1);
        arg0->unk_08 = (u8) (arg0->unk_08 | 8);
    } else {
        data_0211ced4[temp_r2 & 0xF](arg0);
    }
    arg0->unk_92 = 0;
    arg0->unk_93 = 0;
}
