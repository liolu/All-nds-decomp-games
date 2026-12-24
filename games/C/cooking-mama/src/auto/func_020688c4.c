/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_020197fc();
void func_020687c0();
void func_02068688();
s32 func_0202f564();
void func_0202f224();
void func_0202c1a0();
extern M2C_UNK data_020be37c;
extern s32 data_02112eec;
extern s32 data_02112ef0;
extern s32 data_02112ef4;
extern M2C_UNK func_0202caf0;
extern M2C_UNK func_020685ec;
extern M2C_UNK func_02068868;
extern M2C_UNK func_02068888;
extern M2C_UNK func_0206e494;
extern M2C_UNK func_0206e77c;

void func_020688c4(void) {
    s16 temp_r1;
    s32 temp_r0;

    temp_r0       = func_0202f368();
    data_02112eec = 0;
    temp_r1       = M2C_FIELD((void *) func_020197fc(), s16 *, 0x14);
    data_02112ef0 = (s32) temp_r1;
    if ((s32) temp_r1 >= 0xC) {
        data_02112ef0 = 0;
    }
    if (*((s16 *) ((s8 *) &data_020be37c + (data_02112ef0 * 0x14))) == -1) {
        data_02112ef0 = 0;
    }
    data_02112ef4 = (data_02112ef0 * 0x14) + (s32) &data_020be37c;
    func_020687c0();
    func_02068688();
    func_0202f564(&func_0202caf0, 0xFF01);
    func_0202f564(&func_0206e77c, 5);
    func_0202f564(&func_0206e494, 5);
    func_0202f224(1);
    func_0202f564(&func_020685ec, 0x10);
    M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &func_02068888;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x14) = &func_02068868;
    func_0202c1a0(1);
}
