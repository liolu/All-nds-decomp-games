/* compiler: 1.2/sp4 */
#include "m2c.h"
typedef struct {
    s32 w[30];
} Copy120;

typedef struct {
    s32 w[28];
} Copy112;

void func_0202e0b8();
void func_020383bc();
void func_0206ea34();
extern M2C_UNK data_020846e8;
extern void *data_02112ef4;
extern M2C_UNK data_02112ef8;
extern M2C_UNK data_02112f60;
extern M2C_UNK data_02112fc8;
extern M2C_UNK data_02113030;
extern M2C_UNK data_02113098;

void func_02068688(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];

    *(Copy120 *) sp0                                  = *(Copy120 *) &data_020846e8;
    M2C_FIELD(M2C_FIELD(sp28, s32 *, 8), s8 *, 0x16)  = (s8) (M2C_FIELD(data_02112ef4, s16 *, 0) + 0x30);
    M2C_FIELD(M2C_FIELD(sp28, s32 *, 12), s8 *, 0x16) = (s8) (M2C_FIELD(data_02112ef4, s16 *, 0) + 0x30);
    M2C_FIELD(M2C_FIELD(sp28, s32 *, 16), s8 *, 0x16) = (s8) (M2C_FIELD(data_02112ef4, s16 *, 0) + 0x30);
    M2C_FIELD(M2C_FIELD(sp28, s32 *, 20), s8 *, 0x16) = (s8) (M2C_FIELD(data_02112ef4, s16 *, 0) + 0x30);
    M2C_FIELD(M2C_FIELD(sp50, s32 *, 8), s8 *, 0x16)  = (s8) (M2C_FIELD(data_02112ef4, s16 *, 2) + 0x30);
    M2C_FIELD(M2C_FIELD(sp50, s32 *, 12), s8 *, 0x16) = (s8) (M2C_FIELD(data_02112ef4, s16 *, 2) + 0x30);
    M2C_FIELD(M2C_FIELD(sp50, s32 *, 16), s8 *, 0x16) = (s8) (M2C_FIELD(data_02112ef4, s16 *, 2) + 0x30);
    M2C_FIELD(M2C_FIELD(sp50, s32 *, 20), s8 *, 0x16) = (s8) (M2C_FIELD(data_02112ef4, s16 *, 2) + 0x30);
    func_0202e0b8(sp0, &data_02112ef8);
    func_0202e0b8(sp28, &data_02112f60);
    func_0202e0b8(sp50, &data_02112fc8);
    func_020383bc(0);
    func_0206ea34(2, &data_02113030);
    func_0206ea34(1, &data_02113098);
}
