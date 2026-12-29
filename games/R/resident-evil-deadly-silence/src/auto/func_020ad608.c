/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0xf2c];
    void *unk_f2c;
} Obj;

M2C_UNK func_01ff8078(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02018204(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_0209fc40(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */

void func_020ad608(M2C_UNK arg0) {
    s32 temp_r1;
    s32 temp_r5;

    if (!(data_0213aaec & 1)) {
        func_0209fc40(arg0, 1, &data_027e0148, &data_027e003c);
        func_01ff8078(&data_027e0148, &data_027e003c, &data_027e009c);
        if ((s32) M2C_FIELD(((Obj *) &data_0214ccc0)->unk_f2c, s32 *, 0x34) >
            (s32) (((Unk1 *) &data_027e009c)->unk_18 + 0xFFFFFEA2)) {
            temp_r5 = (s32) data_0213aaec >> 1;
            ((Unk2 *) &data_027e0054)->unk_00 =
                (s32) (((Unk1 *) &data_027e009c)->unk_14 + *((M2C_UNK *) ((s8 *) &data_02121ff4 + (temp_r5 * 4))));
            ((Unk2 *) &data_027e0054)->unk_04 = (s32) M2C_FIELD(((Obj *) &data_0214ccc0)->unk_f2c, s32 *, 0x34);
            ((Unk2 *) &data_027e0054)->unk_08 =
                (s32) (((Unk1 *) &data_027e009c)->unk_1c + *((M2C_UNK *) ((s8 *) &data_0212200c + (temp_r5 * 4))));
            func_02018204(0x17, 8, 0, 0, &data_027e0054, 0);
        }
    }
    temp_r1       = data_0213aaec + 1;
    data_0213aaec = temp_r1;
    if (temp_r1 >= 0xC) {
        data_0213aaec = 0;
    }
}
