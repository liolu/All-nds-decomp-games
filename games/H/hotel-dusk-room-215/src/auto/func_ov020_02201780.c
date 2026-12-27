#include "m2c.h"

typedef struct {
    u8 pad[0x12E8];
    s32 unk_12E8;
} Obj;

void func_02083c54();
void func_02083420();
void func_0208b518();
void func_0208b4e0();
void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_020d0218();
void func_02082f9c(void *, s32, s16, void *, s32, void *);
void func_020834fc(void *, s32, s16, s32, s32);
extern u8 data_020fe578[];
extern u8 data_ov020_02201dcc[];
extern u8 data_ov020_02201db4[];
extern u8 data_ov020_02202450[];
extern s32 data_ov020_02201fac[];
extern u8 data_ov020_02202458[];

void func_ov020_02201780(Obj *self) {
    s32 file[68];
    char name[16];
    s16 i;

    for (i = 0; i < 0x15; i++) {
        func_02083c54(data_020fe578, 6, i, 1, 1);
        func_02083420(data_020fe578, 6, i);
    }
    func_0208b518(&self->unk_12E8);
    func_01ff9878(file);
    func_01ff9880(file, data_ov020_02201dcc, data_ov020_02201db4);
    for (i = 0; i < 5; i++) {
        func_020d0218(name, data_ov020_02202450, data_ov020_02201fac[i]);
        func_02082f9c(data_020fe578, 6, i + 12, name, data_ov020_02201fac[i], file);
        func_020834fc(data_020fe578, 6, i + 12, -1, -1);
    }
    func_0208b4e0(&self->unk_12E8, data_ov020_02202458, 6, file);
    func_01ff98f8(file);
    func_01ff987c(file);
}
