/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} Obj;

M2C_UNK func_01ff83fc(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_01ff87b4(s16 *, M2C_UNK *);            /* extern */

void func_020a2198(s16 arg0, M2C_UNK arg1, Obj *arg2) {
    s16 buf[3];

    buf[2] = 0;
    buf[1] = arg0;
    buf[0] = buf[2];
    func_01ff87b4(buf, &data_027e00bc);
    func_01ff83fc(&data_027e00bc, arg1, &data_027e0054);
    arg2->unk_00 = (s16) ((Unk1 *) &data_027e0054)->unk_00;
    arg2->unk_02 = (s16) ((Unk1 *) &data_027e0054)->unk_04;
    arg2->unk_04 = (s16) ((Unk1 *) &data_027e0054)->unk_08;
}
