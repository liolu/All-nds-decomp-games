/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 EventBootData_TouchStatic[];
extern u8 EventBootData_CreateEvent[];
extern u8 EventBootData_Load[];
extern u8 EventBootData_Destruct[];
extern u8 EventBootData_DeleteDtor[];
extern u8 EventBootDataClass_CreateInstance[];
extern u8 EventBootDataClass_GetName[];
extern u8 BlockFile_Destruct[];
extern u8 BlockFile_DeleteDtor[];
extern u8 BlockFile_Open[];
extern u8 BlockFile_CheckMagic[];
extern u8 BlockFile_GetHeaderHalf4[];
extern u8 BlockFile_GetHeaderWord8[];
extern u8 BlockFile_GetSectionCount[];
extern u8 BlockFile_GetSectionByIndex[];
extern u8 BlockFile_FindSection[];

u32 gEventBootDataClassVtable[4] = {(u32) &EventBootDataClass_GetName, (u32) &EventBootDataClass_CreateInstance, 0x00000000,
                                    0x00000000};
u32 gEventBootEventDataVtable[9] = {(u32) &EventBootData_Destruct,
                                    (u32) &EventBootData_DeleteDtor,
                                    (u32) &EventBootData_TouchStatic,
                                    (u32) &SharedPtrCtrl_DisposeNoop,
                                    (u32) &SharedPtrCtrl_GetDeleterNull,
                                    (u32) &EventBootData_Load,
                                    (u32) &EventBootData_CreateEvent,
                                    0x00000000,
                                    0x00000000};
u32 gBlockFileVtable[11]         = {(u32) &BlockFile_Destruct,
                                    (u32) &BlockFile_DeleteDtor,
                                    (u32) &BlockFile_Open,
                                    (u32) &BlockFile_CheckMagic,
                                    (u32) &BlockFile_GetHeaderHalf4,
                                    (u32) &BlockFile_GetHeaderWord8,
                                    (u32) &BlockFile_GetSectionCount,
                                    (u32) &BlockFile_GetSectionByIndex,
                                    (u32) &BlockFile_FindSection,
                                    0x00000000,
                                    0x00000000};
