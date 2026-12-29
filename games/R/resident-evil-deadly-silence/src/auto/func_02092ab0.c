/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
} Unk3;

typedef struct {
    u8 unk_00[0xe0];
    u16 unk_e0;
} Unk2;

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
    u8 unk_06[0x1a];
    u16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Obj;

void func_02091f68(void);
void func_02092060(void);

void func_02092ab0(void) {
    if (!(((Obj *) &data_0213daa8)->unk_74 & 1)) {
        ((Unk1 *) &data_0213ad98)->unk_20 = (u16) (((Unk1 *) &data_0213ad98)->unk_20 & 3);
        ((Unk2 *) &data_02144cc0)->unk_e0 = (u16) (((Unk2 *) &data_02144cc0)->unk_e0 & 3);
    }
    ((Obj *) &data_0213daa8)->unk_74  = (u16) ((Unk3 *) &data_0213e394)->unk_10;
    ((Unk1 *) &data_0213ad98)->unk_05 = (u8) (((Unk1 *) &data_0213ad98)->unk_05 & 1);
    func_02091f68();
    func_02092060();
}
