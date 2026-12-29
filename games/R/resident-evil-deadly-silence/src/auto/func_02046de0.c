/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Unk1;

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Obj;

void func_02074ad4(s16 a, s16 b, void *c, void *d);
s32 func_020d9650(void);
typedef void (*Fn)(void);
extern Fn data_0211cc3c[];
extern u8 data_02143cc0[];
extern void *data_027e000c;
extern s32 data_027e0024;

void func_02046de0(void) {
    data_027e0024 = func_020d9650();
    func_02074ad4((s16) ((Obj *) data_02143cc0)->unk_f74, (s16) ((Obj *) data_02143cc0)->unk_f7c, (u8 *) data_027e000c + 0x176,
                  (u8 *) data_027e000c + 0x178);
    data_0211cc3c[((Unk1 *) data_027e000c)->unk_92]();
}
