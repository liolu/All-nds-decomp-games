#include "m2c.h"

typedef struct {
    s32 unk_00[68];
} File;

typedef struct {
    char *name[3];
} Names;

typedef struct {
    char text[14];
} Text;

typedef struct {
    s8 unk_00[0xC];
    s8 unk_0C[0x688];
    s32 bufs[3];
    s8 pals[3][0x200];
} Obj;

void func_01ff9878(File *);
void func_01ff987c(File *);
void func_01ff9880(File *, char *, char *);
void func_01ff98f8(File *);
void func_02026ae0(void *, s32, s32, s32, s32);
void func_02026bf0(void *, s32, s32, s8 *, s32);
void func_020833ec(void *, s32, s32, char *, s32, File *);
void func_0208394c(void *, s32, s32, s32, s32);
s32 func_02098bf4(void *);
void func_ov027_02200150(Obj *);
extern M2C_UNK data_020fea78;
extern M2C_UNK data_0211020c;
extern const Names data_ov027_022006ac;
extern const Text data_ov027_022006b8;
extern char data_ov027_02200950[];
extern char data_ov027_0220096c[];

void func_ov027_02200184(Obj *arg0) {
    File file;
    Names names = data_ov027_022006ac;
    Text text   = data_ov027_022006b8;
    char *name;
    int i;

    func_01ff9878(&file);
    func_01ff9880(&file, data_ov027_02200950, data_ov027_0220096c);
    for (i = 0; i < 3; i++) {
        func_ov027_02200150(arg0);
        name = names.name[i];
        if (i == 2) {
            if (func_02098bf4(&data_0211020c) != 0) {
                name = text.text;
            }
        }
        func_020833ec(&data_020fea78, 6, 7, name, 0, &file);
        func_0208394c(&data_020fea78, 6, 7, -1, -1);
        func_02026ae0(arg0->unk_0C, 6, 7, arg0->bufs[i], 0xB300);
        func_02026bf0(arg0->unk_0C, 6, 7, arg0->pals[i], 0x200);
    }
    func_01ff98f8(&file);
    func_01ff987c(&file);
}
