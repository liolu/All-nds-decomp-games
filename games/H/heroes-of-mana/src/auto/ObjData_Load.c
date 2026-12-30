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
extern u8 sObjFileMagic;
extern u8 sShpSectionTag;
extern u8 sSpsSectionTag;
extern u8 sAnmSectionTag;
extern u8 sApsSectionTag;
extern u8 sChrSectionTag;

s32 ObjData_Load(s32 self, s32 file) {
    u8 reader[8];

    ObjData_Reset();
    BlockFile_Construct(reader);
    if ((BlockFile_Open(reader, file) != 1) || (BlockFile_CheckMagic(reader, &sObjFileMagic) != 1)) {
        BlockFile_Destruct(reader);
        return 0;
    }
    if ((ObjData_ParseShp(self, BlockFile_FindSection(reader, &sShpSectionTag)) == 1) &&
        (ObjData_ParseSps(self, BlockFile_FindSection(reader, &sSpsSectionTag)) != 1)) {
        BlockFile_Destruct(reader);
        return 0;
    }
    if ((ObjData_ParseAnm(self, BlockFile_FindSection(reader, &sAnmSectionTag)) == 1) &&
        (ObjData_ParseAps(self, BlockFile_FindSection(reader, &sApsSectionTag)) != 1)) {
        BlockFile_Destruct(reader);
        return 0;
    }
    if (ObjData_ParseChr(self, BlockFile_FindSection(reader, &sChrSectionTag)) != 1) {
        BlockFile_Destruct(reader);
        return 0;
    }
    BlockFile_Destruct(reader);
    return 1;
}
