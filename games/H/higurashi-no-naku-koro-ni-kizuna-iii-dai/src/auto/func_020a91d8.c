#include "m2c.h"

void func_02080db4();
void func_0207e410();
s32 func_0209b110();
s32 func_0207e440();
void func_020a9438();
void func_0208d4c0();
s32 func_0207b738();
void func_0207f9d4();
extern M2C_UNK data_02111958;
extern void *data_022bd3f0;

void func_020a91d8(s32 arg0, s32 arg1, s32 arg2) {
    func_02080db4(arg0, arg1, arg2);
    if (data_022bd3f0 == 0) {
        func_0207e410();
        func_0207e440(5, 1, func_0209b110());
        return;
    }
    func_0207e410();
    func_0207e440((s32) M2C_FIELD(data_022bd3f0, u8 *, 0x1D4), (s32) M2C_FIELD(data_022bd3f0, u8 *, 0x1D5),
                  (s32) M2C_FIELD(data_022bd3f0, u8 *, 0x1D6));
    func_020a9438();
    func_0208d4c0();
    M2C_FIELD(&data_02111958, u16 *, 0)    = (u16) (M2C_FIELD(&data_02111958, u16 *, 0) & ~2);
    M2C_FIELD(&data_02111958, s16 *, 0x38) = 0;
    M2C_FIELD(&data_02111958, u16 *, 0)    = (u16) (M2C_FIELD(&data_02111958, u16 *, 0) & ~0xC);
    M2C_FIELD(&data_02111958, u16 *, 0)    = (u16) (M2C_FIELD(&data_02111958, u16 *, 0) & ~0x10);
    M2C_FIELD(&data_02111958, u16 *, 0)    = (u16) (M2C_FIELD(&data_02111958, u16 *, 0) & ~0x20);
    M2C_FIELD(&data_02111958, u16 *, 0)    = (u16) (M2C_FIELD(&data_02111958, u16 *, 0) & ~0x40);
    M2C_FIELD(&data_02111958, u16 *, 0)    = (u16) (M2C_FIELD(&data_02111958, u16 *, 0) & ~0x80);
    func_0207b738(0);
    func_0207f9d4();
}
