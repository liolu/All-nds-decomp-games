/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
    u8 unk_06;
} Unk2;

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
} Obj;

M2C_UNK func_01ff8078(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02018204(u8, u8, s32, M2C_UNK *, M2C_UNK *, s32); /* extern */
M2C_UNK func_0209fc40(void *, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */

void func_02001950(Unk2 *arg0, Unk1 *arg1) {
    func_0209fc40(arg1, 0, &data_027e0148, &data_027e003c);
    func_01ff8078(&data_027e0148, &data_027e003c, &data_027e009c);
    func_02018204(3U, 8U, (((Obj *) &data_02144bc0)->unk_88 - arg1->unk_44) + 0x800, &data_027e009c, &data_027e0054, 0);
    func_02018204(arg0->unk_05, arg0->unk_06, (((Obj *) &data_02144bc0)->unk_88 - arg1->unk_44) + 0x800, &data_027e009c,
                  &data_027e0054, 0);
}
