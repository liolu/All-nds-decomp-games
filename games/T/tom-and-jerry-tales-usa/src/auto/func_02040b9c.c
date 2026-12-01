#include "m2c.h"

typedef struct {
    s32 b[25];
} Big;
typedef struct {
    s32 w[3];
} Small;
typedef struct {
    void *name;
    void *p;
    s32 id;
} Rec;

void func_02041618(void);
s32 func_02041c0c(void *, s32, s32);
s16 *func_0203a934(s32);
void func_02041590(void *);
s32 func_0205c504(void *, void *);
void func_0205bdcc(void *, void *, s32, void *, ...);
void func_02040d34(void *, s32, s32);
void func_0204162c(s32, s32, s32);
void func_020413c8(void *, void *, s32, s32, s32, s32);
void func_0203a360(s32);
extern Big data_021a7220;
extern Small data_021a7214;
extern u8 data_0206dbd4[];
extern u8 data_0206dc28[];
extern u8 data_0206dc30[];
extern s32 data_0206dba0;
extern u8 data_0206dc38[];
extern u8 data_0206dc20[];
extern u8 data_0206dbf0[];

s16 func_02040b9c(void *name, s32 a1, s32 a2) {
    Rec rec;
    Small small;
    u8 buf[0x40];
    Big big;
    s16 r;

    big   = data_021a7220;
    small = data_021a7214;
    func_02041618();
    rec.name = name;
    rec.p    = data_0206dbd4;
    rec.id   = func_02041c0c(name, a1, a2);
    r        = *func_0203a934((s16) rec.id);
    func_02041590(&rec);
    if (func_0205c504(name, data_0206dc28) != 0 || func_0205c504(name, data_0206dc30) != 0) {
        func_0205bdcc(buf, data_0206dc38, data_0206dba0, name);
    } else {
        func_0205bdcc(buf, data_0206dc20, data_0206dba0, name, data_0206dc28);
    }
    func_02040d34(buf, a1, a2);
    func_0204162c(0, a1, a2);
    func_020413c8(data_0206dbd4, data_0206dbf0, rec.id, 0, a1, a2);
    data_021a7220 = big;
    data_021a7214 = small;
    func_0203a360((u16) rec.id);
    return r;
}
