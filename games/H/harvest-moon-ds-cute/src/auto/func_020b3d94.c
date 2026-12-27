#include "m2c.h"

M2C_UNK func_020b09e4(M2C_UNK **);                  /* extern */
M2C_UNK func_020b0a30(M2C_UNK **, void *);          /* extern */
M2C_UNK func_020b0a6c(M2C_UNK **);                  /* extern */
M2C_UNK func_020b0b10(M2C_UNK **, M2C_UNK, void *); /* extern */
M2C_UNK func_020b3ac0();                            /* extern */
M2C_UNK func_0212cb88(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_02169800;
extern M2C_UNK data_02176f74;

void *func_020b3d94(void *arg0) {
    struct {
        M2C_UNK *p;
        u8 pad[0x48];
    } sp0;

    func_020b3ac0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02176f74;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    sp0.p                          = &data_02169800;
    func_020b09e4(&sp0.p);
    func_020b0a30(&sp0.p, arg0 + 4);
    func_020b0b10(&sp0.p, 4, arg0 + 0xC);
    func_0212cb88(arg0 + 0xC, 4);
    sp0.p = &data_02169800;
    func_020b0a6c(&sp0.p);
    return arg0;
}
