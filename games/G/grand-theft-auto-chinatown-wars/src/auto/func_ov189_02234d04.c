/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8ab0();                             /* extern */
M2C_UNK func_020086e4(); /* extern */
M2C_UNK func_02008758(); /* extern */
M2C_UNK func_020089d0();    /* extern */
M2C_UNK func_02008ec4();   /* extern */
M2C_UNK func_0200eaa0();                   /* extern */
M2C_UNK func_0201f020();         /* extern */
M2C_UNK func_020545e8();                      /* extern */
M2C_UNK func_02054670();                 /* extern */
M2C_UNK func_0205f368();              /* extern */
M2C_UNK func_02061cfc();                /* extern */
M2C_UNK func_020623ac();                /* extern */
M2C_UNK func_020b72e4();                   /* extern */
s32 func_020b75c8();                       /* extern */
extern s8 data_02158801;
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1110;
extern void *data_021e1a48;
extern void *data_021e2360;
extern M2C_UNK data_021ec8b0;
extern M2C_UNK data_027e019c;
extern M2C_UNK data_027e028c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
extern M2C_UNK data_ov189_02235068;
extern M2C_UNK data_ov189_02235080;
extern M2C_UNK data_ov189_0223509c;
extern M2C_UNK data_ov189_022350b8;
extern M2C_UNK data_ov189_022350d4;
extern M2C_UNK data_ov189_022350f4;
extern M2C_UNK data_ov189_02235110;
extern M2C_UNK data_ov189_02235130;
extern M2C_UNK data_ov189_0223514c;
extern M2C_UNK data_ov189_02235168;
extern M2C_UNK data_ov189_02235184;
extern M2C_UNK data_ov189_022351a4;
extern M2C_UNK data_ov189_022351c0;

void func_ov189_02234d04(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *temp_r0;

    func_02008ec4(&data_02178a30, 1, &data_ov189_02235068);
    func_020623ac(&data_021e1a48, 0);
    func_020545e8(arg0);
    func_0201f020(&data_027e028c, 0, 1);
    func_02054670(arg0, 0);
    if (func_020b75c8(&data_021ec8b0) != 0) {
        func_020b72e4(&data_021ec8b0);
    }
    func_02061cfc(&data_021e1a48, 0);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32, s32), 0x24)(&data_021e1a48, 1, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32), 0x20)(&data_021e1a48, 0);
    M2C_FIELD(data_021e2360, M2C_UNK(**)(void **, s32, s32), 0x24)(&data_021e2360, 1, 1);
    func_020089d0(&data_02178a30, 1, 0x2000, 0);
    func_0205f368(&data_021e1110, 0);
    temp_r0 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)));
    if ((temp_r0 != NULL) && !(4 & M2C_FIELD(temp_r0, u8 *, 0x59))) {
        temp_r0_2 = func_01ff8ab0(3);
        switch (temp_r0_2) {                        /* switch 1; irregular */
            case 0:                                     /* switch 1 */
                func_02008758(&data_02178a30, 1, 2, &data_ov189_02235080, &data_ov189_0223509c, 0x20, 0x20, 0);
                break;
            case 1:                                     /* switch 1 */
                func_02008758(&data_02178a30, 1, 2, &data_ov189_022350b8, &data_ov189_022350d4, 0x20, 0x20, 0);
                break;
            default:                                    /* switch 1 */
                func_02008758(&data_02178a30, 1, 2, &data_ov189_022350f4, &data_ov189_02235110, 0x20, 0x20, 0);
                break;
        }
        data_02158801               = 9;
        M2C_FIELD(arg0, s8 *, 0xA1) = 1;
    } else {
        temp_r0_3 = func_01ff8ab0(3);
        switch (temp_r0_3) {                        /* switch 2; irregular */
            case 0:                                     /* switch 2 */
                func_02008758(&data_02178a30, 1, 2, &data_ov189_02235130, &data_ov189_0223514c, 0x20, 0x20, 0);
                break;
            case 1:                                     /* switch 2 */
                func_02008758(&data_02178a30, 1, 2, &data_ov189_02235168, &data_ov189_02235184, 0x20, 0x20, 0);
                break;
            default:                                    /* switch 2 */
                func_02008758(&data_02178a30, 1, 2, &data_ov189_022351a4, &data_ov189_022351c0, 0x20, 0x20, 0);
                break;
        }
        data_02158801               = 0xA;
        M2C_FIELD(arg0, s8 *, 0xA1) = 0;
    }
    func_020086e4(&data_02178a30, 1, 2, 1, 1);
    func_0200eaa0(&data_027e019c);
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
}
