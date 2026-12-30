#include "m2c.h"

/* The original start code keeps this block between its functions, inside .text. */
#pragma define_section TEXTDATA ".text" \
                                ".text"

extern u8 data_020fdbc0[];
extern u8 data_021001a0[];
extern u8 data_021001b8[];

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
    data_021001a0, data_021001b8, data_020fdbc0, data_020fdbc0, (void *) 0x021FCBC0, /* end of .bss */
    NULL,          0x03027530,    0xDEC00621,    0x2106C0DE,    "[SDK+NINTENDO:BACKUP]",
};
