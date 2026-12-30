#include "m2c.h"

typedef struct BlockFile {
    s32 vtable;
    s32 data;
} BlockFile;
void CclPalette_Reset(void *);
void BlockFile_Construct(BlockFile *);
s32 BlockFile_Open(BlockFile *, void *);
s32 BlockFile_CheckMagic(BlockFile *, void *);
s32 BlockFile_FindSection(BlockFile *, void *);
s32 CclPalette_ParsePlt(void *, s32);
void BlockFile_Destruct(BlockFile *);
extern u8 sCclFileMagic;
extern u8 sPltSectionTag;

s32 CclPalette_Load(void *palette, void *file) {
    BlockFile blockFile;
    CclPalette_Reset(palette);
    BlockFile_Construct(&blockFile);
    if (BlockFile_Open(&blockFile, file) != 1 || BlockFile_CheckMagic(&blockFile, &sCclFileMagic) != 1) {
        BlockFile_Destruct(&blockFile);
        return 0;
    }
    if (CclPalette_ParsePlt(palette, BlockFile_FindSection(&blockFile, &sPltSectionTag)) == 1) {
        BlockFile_Destruct(&blockFile);
        return 1;
    }
    BlockFile_Destruct(&blockFile);
    return 0;
}
