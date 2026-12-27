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
void func_02026a00(void *, s32, s32, s32, s32);
void func_02026b10(void *, s32, s32, s8 *, s32);
void func_02082f9c(void *, s32, s32, char *, s32, File *);
void func_020834fc(void *, s32, s32, s32, s32);
s32 func_02098bec(void *);
void func_ov027_022000d0(Obj *);
extern M2C_UNK data_020fe578;
extern M2C_UNK data_0211018c;
extern const Names data_ov027_0220062c;
extern const Text data_ov027_02200638;
extern char data_ov027_022008d0[];
extern char data_ov027_022008ec[];

void func_ov027_02200104(Obj *arg0) {
    File file;
    Names names = data_ov027_0220062c;
    Text text   = data_ov027_02200638;
    char *name;
    int i;

    func_01ff9878(&file);
    func_01ff9880(&file, data_ov027_022008d0, data_ov027_022008ec);
    for (i = 0; i < 3; i++) {
        func_ov027_022000d0(arg0);
        name = names.name[i];
        if (i == 2) {
            if (func_02098bec(&data_0211018c) != 0) {
                name = text.text;
            }
        }
        func_02082f9c(&data_020fe578, 6, 7, name, 0, &file);
        func_020834fc(&data_020fe578, 6, 7, -1, -1);
        func_02026a00(arg0->unk_0C, 6, 7, arg0->bufs[i], 0xB300);
        func_02026b10(arg0->unk_0C, 6, 7, arg0->pals[i], 0x200);
    }
    func_01ff98f8(&file);
    func_01ff987c(&file);
}
