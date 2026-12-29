/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1e];
    u8 unk_1e;
    u8 unk_1f[0x2d];
    s32 unk_4c;
} Obj;

void func_02017ed8(void);
void func_02018148(void);
void func_020c0110(M2C_UNK);
void func_020c3764(M2C_UNK);
void func_020d0bcc(void);
void func_020d0bf8(void);
void func_020d0de0(void);

void func_020d1040(void) {
    func_020c3764((s32) &data_0213bae8);
    func_020c3764(((Obj *) &data_0213b890)->unk_4c);
    func_020c3764(((Obj *) &data_0213b890)->unk_4c + 0x20);
    func_02018148();
    func_02017ed8();
    func_020d0bcc();
    func_020d0de0();
    if (((Obj *) &data_0213b890)->unk_1e != 0) {
        func_020d0bf8();
    }
    func_020c0110(((Obj *) &data_0213b890)->unk_4c + 0xFC);
}
