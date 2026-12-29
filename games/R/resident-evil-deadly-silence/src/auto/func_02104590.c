/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x78];
    s32 unk_78;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_02103b00(M2C_UNK);
void func_021044ac(M2C_UNK, M2C_UNK);
M2C_UNK func_021054ac(void);
void func_021054c0(M2C_UNK);

void func_02104590(Unk1 *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    Unk2 *temp_r7;

    temp_r4 = func_021054ac();
    temp_r7 = (Unk2 *) (((Obj *) &data_02158894)->unk_08);
loop_1:
    temp_r0 = arg0->unk_04;
    if (temp_r0 == 0) {
        arg0->unk_04 = (s32) temp_r7;
        arg0->unk_08 = (s32) (arg0->unk_08 + 1);
        func_021044ac((s32) temp_r7, (s32) arg0);
    } else if (temp_r0 == (s32) temp_r7) {
        arg0->unk_08 = (s32) (arg0->unk_08 + 1);
    } else {
        temp_r7->unk_78 = (s32) arg0;
        func_02103b00((s32) arg0);
        temp_r7->unk_78 = 0;
        goto loop_1;
    }
    func_021054c0(temp_r4);
}
