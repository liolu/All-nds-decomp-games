/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
s32 func_020a29f4();                  /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020acf1c();                 /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov098_02221fcc();                          /* extern */
extern M2C_UNK data_ov098_0222dfd0;

void func_ov098_022213b0(void *arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if ((func_ov098_02221fcc() != 0) && (M2C_FIELD(arg0, void **, 0x24) != NULL)) {
        func_020af454(arg0);
        func_020abd84(arg0 + 0x1C, M2C_FIELD(arg0, void **, 0x24), 1);
        func_020abdb8(arg0 + 0x1C, M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x24));
        func_020acf1c(arg0 + 0x1C, 1);
        M2C_FIELD(arg0, s8 *, 0x53) = 1;
        if (func_020a29f4(M2C_FIELD(arg0, void **, 0x24), arg0 + 0x40) != 0) {
            func_02002008(sp0, -1);
            func_02002008(sp4, -1);
            func_02002008(sp8, -1);
            func_02001c34(spC, sp8, sp4, sp0);
            func_02001c54(arg0 + 0x40, spC);
            if (func_02016cd0(arg0 + 0x70) != 0) {
                func_02016c80(arg0 + 0x70);
            }
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222dfd0));
    }
}
