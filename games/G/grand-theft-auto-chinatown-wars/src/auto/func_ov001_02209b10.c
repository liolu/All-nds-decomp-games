/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02204314();         /* extern */
M2C_UNK func_ov001_02204420();                   /* extern */
M2C_UNK func_ov001_02204738();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02206f24();            /* extern */
M2C_UNK func_ov001_02209ba4();                      /* extern */
M2C_UNK func_ov001_02209c68();                      /* extern */
M2C_UNK func_ov001_02209cdc();                      /* extern */
M2C_UNK func_ov001_0220a418();                      /* extern */
M2C_UNK func_ov001_0220a754();                      /* extern */
s8 func_ov001_022107a8();                     /* extern */
s32 func_ov001_02215098();                  /* extern */
void *func_ov001_022157c4();                /* extern */
s32 func_ov001_022164d8();  /* extern */
extern M2C_UNK data_ov001_0221d8b8;
extern M2C_UNK func_ov001_02209dcc;
extern M2C_UNK func_ov001_0220a718;

void func_ov001_02209b10(void) {
    s32 sp0;

    M2C_FIELD(&data_ov001_0221d8b8, void **, 4) = func_ov001_022157c4(0x5C, 4);
    func_ov001_02206f24(&sp0, 0);
    if (sp0 == 0) {
        M2C_FIELD(&data_ov001_0221d8b8, s8 *, 0)  = 0;
        M2C_FIELD(&data_ov001_0221d8b8, s16 *, 2) = 0;
    }
    M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), s8 *, 0x51) =
        func_ov001_022107a8(M2C_FIELD(&data_ov001_0221d8b8, void **, 4));
    func_ov001_02209ba4();
    func_ov001_02204738();
    func_ov001_02204314(0x34, -1, 0);
    func_ov001_02204420(2);
    func_ov001_02209c68();
    func_ov001_02209cdc();
    M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), s32 *, 0xC) = func_ov001_02215098(0, 0);
    M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), s32 *, 0x3C) =
        func_ov001_022164d8(1, &func_ov001_0220a718, 0, 0x6E);
    func_ov001_0220a418();
    func_ov001_0220a754();
    func_ov001_02206ee4(&func_ov001_02209dcc);
}
