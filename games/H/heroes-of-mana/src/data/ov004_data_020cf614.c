/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 CmpFile_Destruct[];
extern u8 CmpFile_DeleteDtor[];
extern u8 CmpFile_Load[];
extern u8 CmpFile_GetData[];
extern u8 CmpFile_GetSize[];

u32 data_ov004_020cf614[5] = {(u32) &CmpFile_Destruct, (u32) &CmpFile_DeleteDtor, (u32) &CmpFile_Load, (u32) &CmpFile_GetData,
                              (u32) &CmpFile_GetSize};
