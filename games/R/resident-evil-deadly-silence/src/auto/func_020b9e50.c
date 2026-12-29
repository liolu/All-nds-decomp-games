/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 unk_00;
    u8 unk_01;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

void func_020b9e50(Unk1 *arg0, Obj *arg1) {
    u16 temp_r2;
    u8 temp_ip;

    temp_ip = *((u8 *) ((s8 *) &data_0211dcfc + (arg1->unk_00 * 4)));
    temp_r2 = arg0->unk_01 + arg1->unk_01;
    if ((s32) temp_r2 > (s32) temp_ip) {
        arg1->unk_01 = temp_ip;
        arg0->unk_01 = (u8) (temp_r2 - temp_ip);
        return;
    }
    arg1->unk_01 = (u8) temp_r2;
    arg0->unk_00 = 0;
}
