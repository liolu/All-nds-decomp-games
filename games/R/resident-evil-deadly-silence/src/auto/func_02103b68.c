/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
    u8 unk_68[0x4];
    s32 unk_6c;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_02103940(void);
void func_02103a8c(void *);
void func_02103be0(void);
void func_02103edc(void *);
void func_021044d0(s32);
s32 func_021054ac(void);
void func_021054c0(s32);
extern M2C_UNK data_02158894;
extern s32 data_021588a8[];

void func_02103b68(Unk1 *arg0) {
    s32 temp_r4;

    temp_r4 = func_021054ac();
    if (((Obj *) &data_02158894)->unk_08 == (s32) arg0) {
        func_02103be0();
    }
    func_021044d0((s32) arg0);
    func_02103edc(arg0);
    data_021588a8[arg0->unk_6c] = 0;
    arg0->unk_64                = 2;
    func_02103a8c((u8 *) (u8 *) arg0 + 0x90);
    func_021054c0(temp_r4);
    func_02103940();
}
