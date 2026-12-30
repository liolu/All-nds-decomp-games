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
void func_02027a9c(void *, s32, s32, s32, s32);
void func_02027bac(void *, s32, s32, s8 *, s32);
void func_020847b0(void *, s32, s32, char *, s32, File *);
void func_02084d10(void *, s32, s32, s32, s32);
s32 func_0209a730(void *);
void func_ov027_02203638(Obj *);
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02113694;
extern const Names data_ov027_02203b94;
extern const Text data_ov027_02203ba0;
extern char data_ov027_02203e30[];
extern char data_ov027_02203e4c[];

void func_ov027_0220366c(Obj *arg0) {
    File file;
    Names names = data_ov027_02203b94;
    Text text   = data_ov027_02203ba0;
    char *name;
    int i;

    func_01ff9878(&file);
    func_01ff9880(&file, data_ov027_02203e30, data_ov027_02203e4c);
    for (i = 0; i < 3; i++) {
        func_ov027_02203638(arg0);
        name = names.name[i];
        if (i == 2) {
            if (func_0209a730(&data_02113694) != 0) {
                name = text.text;
            }
        }
        func_020847b0(&data_02101a58, 6, 7, name, 0, &file);
        func_02084d10(&data_02101a58, 6, 7, -1, -1);
        func_02027a9c(arg0->unk_0C, 6, 7, arg0->bufs[i], 0xB300);
        func_02027bac(arg0->unk_0C, 6, 7, arg0->pals[i], 0x200);
    }
    func_01ff98f8(&file);
    func_01ff987c(&file);
}
