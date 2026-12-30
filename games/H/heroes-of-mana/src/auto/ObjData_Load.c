#include "m2c.h"
void BlockFile_Construct(void *);
void BlockFile_Destruct(void *);
s32 BlockFile_Open(void *, s32);
s32 BlockFile_CheckMagic(void *, void *);
s32 BlockFile_FindSection(void *, void *);
void ObjData_Reset(void);
s32 ObjData_ParseShp(s32, s32);
s32 ObjData_ParseSps(s32, s32);
s32 ObjData_ParseAnm(s32, s32);
s32 ObjData_ParseAps(s32, s32);
s32 ObjData_ParseChr(s32, s32);
extern u8 data_ov004_020cf6b8;
extern u8 data_ov004_020cf6c0;
extern u8 data_ov004_020cf6c8;
extern u8 data_ov004_020cf6d0;
extern u8 data_ov004_020cf6d8;
extern u8 data_ov004_020cf6e0;

s32 ObjData_Load(s32 arg0, s32 arg1) {
    u8 sp0[8];

    ObjData_Reset();
    BlockFile_Construct(sp0);
    if ((BlockFile_Open(sp0, arg1) != 1) || (BlockFile_CheckMagic(sp0, &data_ov004_020cf6b8) != 1)) {
        BlockFile_Destruct(sp0);
        return 0;
    }
    if ((ObjData_ParseShp(arg0, BlockFile_FindSection(sp0, &data_ov004_020cf6c0)) == 1) &&
        (ObjData_ParseSps(arg0, BlockFile_FindSection(sp0, &data_ov004_020cf6c8)) != 1)) {
        BlockFile_Destruct(sp0);
        return 0;
    }
    if ((ObjData_ParseAnm(arg0, BlockFile_FindSection(sp0, &data_ov004_020cf6d0)) == 1) &&
        (ObjData_ParseAps(arg0, BlockFile_FindSection(sp0, &data_ov004_020cf6d8)) != 1)) {
        BlockFile_Destruct(sp0);
        return 0;
    }
    if (ObjData_ParseChr(arg0, BlockFile_FindSection(sp0, &data_ov004_020cf6e0)) != 1) {
        BlockFile_Destruct(sp0);
        return 0;
    }
    BlockFile_Destruct(sp0);
    return 1;
}
