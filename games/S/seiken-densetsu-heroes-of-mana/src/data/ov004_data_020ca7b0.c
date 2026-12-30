/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 ObjData_Destruct[];
extern u8 ObjData_DeleteDtor[];
extern u8 ObjData_Load[];
extern u8 ObjData_GetShapeCount[];
extern u8 ObjData_GetShape[];
extern u8 ObjData_GetAnimCount[];
extern u8 ObjData_GetAnim[];
extern u8 ObjData_GetChrCount[];
extern u8 ObjData_GetChrData[];

u32 data_ov004_020ca7b0[9] = {(u32) &ObjData_Destruct,      (u32) &ObjData_DeleteDtor,  (u32) &ObjData_Load,
                              (u32) &ObjData_GetShapeCount, (u32) &ObjData_GetShape,    (u32) &ObjData_GetAnimCount,
                              (u32) &ObjData_GetAnim,       (u32) &ObjData_GetChrCount, (u32) &ObjData_GetChrData};
