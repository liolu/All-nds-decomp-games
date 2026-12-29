/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Unk2;

typedef struct {
    u8 unk_00[0x3ac];
    void *unk_3ac;
    u8 unk_3b0[0xb7c];
    void *unk_f2c;
    void *unk_f30;
    void *unk_f34;
    void *unk_f38;
    u8 unk_f3c[0xc];
    void *unk_f48;
} Unk1;

typedef struct {
    u16 unk_00;
    u8 unk_02;
} Obj;

void func_0200ea9c(void) {
    switch ((s32) ((Obj *) &data_0213ad98)->unk_00) { /* irregular */
        case 0x1805:
        case 0x1800:
            if (((Obj *) &data_0213ad98)->unk_02 == 1) {
                M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f30, u8 *, 8) =
                    (u8) (M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f30, u8 *, 8) & 0x7E);
                M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f34, u8 *, 8) =
                    (u8) (M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f34, u8 *, 8) & 0x7E);
                return;
            }
            M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f30, u8 *, 8) =
                (u8) (M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f30, u8 *, 8) | 1);
            M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f34, u8 *, 8) =
                (u8) (M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f34, u8 *, 8) | 1);
            return;
        case 0x103:
            if (((Unk2 *) &data_0213bdcc)->unk_44 & 0x800000) {
                return;
            }
            if (((Obj *) &data_0213ad98)->unk_02 == 4) {
                M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_3ac, s32 *, 0x30) = 0xB36;
                M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_3ac, s32 *, 0x34) = 0xFFFFFA24;
                return;
            }
            M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_3ac, s32 *, 0x30) = 0xBC2;
            M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_3ac, s32 *, 0x34) = -0x460;
            return;
        case 0x603:
            if (((Obj *) &data_0213ad98)->unk_02 == 4) {
                M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f2c, u8 *, 8) =
                    (u8) (M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f2c, u8 *, 8) & 0x7E);
                M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f30, u8 *, 8) =
                    (u8) (M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f30, u8 *, 8) & 0x7E);
                return;
            }
            M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f2c, u8 *, 8) =
                (u8) (M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f2c, u8 *, 8) | 1);
            M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f30, u8 *, 8) =
                (u8) (M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f30, u8 *, 8) | 1);
            return;
        case 0x204:
            if (((Obj *) &data_0213ad98)->unk_02 == 0) {
                M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f30, u8 *, 8) =
                    (u8) (M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f30, u8 *, 8) & 0x7E);
                M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f34, u8 *, 8) =
                    (u8) (M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f34, u8 *, 8) & 0x7E);
                return;
            }
            M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f30, u8 *, 8) =
                (u8) (M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f30, u8 *, 8) | 1);
            M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f34, u8 *, 8) =
                (u8) (M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f34, u8 *, 8) | 1);
            return;
        case 0xA04:
            if ((((Obj *) &data_0213ad98)->unk_02 == 0) || (((Obj *) &data_0213ad98)->unk_02 == 4)) {
                M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f2c, u8 *, 8) =
                    (u8) (M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f2c, u8 *, 8) & 0x7E);
                return;
            }
            M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f2c, u8 *, 8) =
                (u8) (M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f2c, u8 *, 8) | 1);
            return;
        case 0x1304:
            if (((Obj *) &data_0213ad98)->unk_02 == 5) {
                M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f38, u8 *, 8) =
                    (u8) (M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f38, u8 *, 8) & 0x7E);
                M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f48, u8 *, 8) =
                    (u8) (M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f48, u8 *, 8) | 1);
                return;
            }
            M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f38, u8 *, 8) =
                (u8) (M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f38, u8 *, 8) | 1);
            M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f48, u8 *, 8) =
                (u8) (M2C_FIELD(((Unk1 *) &data_0214ccc0)->unk_f48, u8 *, 8) & 0x7E);
            return;
    }
}
