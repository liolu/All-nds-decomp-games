/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb4];
    u8 unk_b4;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x4a];
    s32 unk_4c;
} Obj;

void func_02098294(void);
void func_0209fb40(void);
void func_020b6314(void);
void func_020c440c(void);
void func_020c46d4(M2C_UNK, M2C_UNK);
void func_020c47b8(void);

void func_0209b6b8(void) {
    data_02137ed8 = (void *) (((Obj *) &data_0213b890)->unk_4c);
    if (((Unk1 *) &data_0213b2b4)->unk_b4 == 0) {
        ((Unk1 *) &data_0213b2b4)->unk_b4 = 1U;
        func_020c47b8();
        func_020c46d4(0x24, 0);
    }
    func_020c440c();
    if (((Obj *) &data_0213b890)->unk_01 == 5) {
        M2C_FIELD(&data_0213b2b4, void (**)(), 0xA8) = func_0209fb40;
    }
    func_02098294();
    func_020b6314();
}
