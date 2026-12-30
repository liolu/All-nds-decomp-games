#include "m2c.h"

/* The original start code keeps this block between its functions, inside .text. */
#pragma define_section TEXTDATA ".text" \
                                ".text"

extern u8 data_020fdb00[];
extern u8 data_02100040[];
extern u8 data_02100058[];

typedef struct ModuleParams {
    /* 0x00 */ void *autoloadListStart;
    /* 0x04 */ void *autoloadListEnd;
    /* 0x08 */ void *autoloadStart;
    /* 0x0C */ void *staticBssStart;
    /* 0x10 */ void *staticBssEnd;
    /* 0x14 */ void *compressedStaticEnd;
    /* 0x18 */ u32 sdkVersion;
    /* 0x1C */ u32 nitroCodeBE;
    /* 0x20 */ u32 nitroCodeLE;
    /* 0x24 */ char backupVersion[24];
} ModuleParams;

__declspec(TEXTDATA) ModuleParams BuildInfo = {
    data_02100040, data_02100058, data_020fdb00, data_020fdb00, (void *) 0x021FD640, /* end of .bss */
    NULL,          0x04027531,    0xDEC00621,    0x2106C0DE,    "[SDK+NINTENDO:BACKUP]",
};
