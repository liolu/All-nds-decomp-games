/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 v[4];
} Vec4;
typedef struct {
    s32 m[12];
} Mtx43;
void func_0209fbf0(s32);
void func_020182bc(s32, s32, s32, s32, Mtx43 *, Vec4 *, s32);
extern s32 *data_027e000c;
extern Vec4 data_027e0054;
extern Vec4 data_027e0090;
extern Mtx43 data_027e009c;

void func_02018708(s32 bone) {
    data_027e0054 = data_027e0090;
    func_0209fbf0(bone);
    func_020182bc((s32) data_027e000c, 3, 0, 0, &data_027e009c, &data_027e0054, 0);
    func_020182bc((s32) data_027e000c, 4, 0, 0x800, &data_027e009c, &data_027e0054, 0);
    func_020182bc((s32) data_027e000c, 4, 1, 0x5E8, &data_027e009c, &data_027e0054, 0);
    func_020182bc((s32) data_027e000c, 4, 2, 0x9F4, &data_027e009c, &data_027e0054, 0);
    func_020182bc((s32) data_027e000c, 4, 4, 0xB84, &data_027e009c, &data_027e0054, 0);
    func_020182bc((s32) data_027e000c, 4, 2, 0xDB8, &data_027e009c, &data_027e0054, 0);
}
