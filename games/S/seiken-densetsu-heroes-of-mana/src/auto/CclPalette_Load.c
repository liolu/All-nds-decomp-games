#include "m2c.h"

typedef struct Ob {
    s32 a;
    s32 b;
} Ob;
void CclPalette_Reset(void *);
void BlockFile_Construct(Ob *);
s32 BlockFile_Open(Ob *, void *);
s32 BlockFile_CheckMagic(Ob *, void *);
s32 BlockFile_FindSection(Ob *, void *);
s32 CclPalette_ParsePlt(void *, s32);
void BlockFile_Destruct(Ob *);
extern u8 data_ov004_020ca770;
extern u8 data_ov004_020ca778;

s32 CclPalette_Load(void *a, void *b) {
    Ob o;
    CclPalette_Reset(a);
    BlockFile_Construct(&o);
    if (BlockFile_Open(&o, b) != 1 || BlockFile_CheckMagic(&o, &data_ov004_020ca770) != 1) {
        BlockFile_Destruct(&o);
        return 0;
    }
    if (CclPalette_ParsePlt(a, BlockFile_FindSection(&o, &data_ov004_020ca778)) == 1) {
        BlockFile_Destruct(&o);
        return 1;
    }
    BlockFile_Destruct(&o);
    return 0;
}
