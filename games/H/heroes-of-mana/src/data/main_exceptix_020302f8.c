/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 _ExitProcess[];
extern u8 MSL_DeleteArray[];
extern u8 _ZNKSt9type_infoeqERKS_[];
extern u8 MSL_ExceptionDtorA[];
extern u8 MSL_ExceptionDeletingDtorA[];
extern u8 MSL_ExceptionBaseObjectDtorB[];
extern u8 MSL_ExceptionDtorB[];
extern u8 MSL_ExceptionDeletingDtorB[];
extern u8 MSL_DefaultTerminate[];
extern u8 MSL_DefaultUnexpected[];
extern u8 _ZSt9terminatev[];
extern u8 MSL_CallUnexpectedHandler[];
extern u8 _Z16__SetupFrameInfoP12ThrowContextP13ExceptionInfo[];
extern u8 _Z16__SkipUnwindInfoPc[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_020302f8[42] = {(u32) &MSL_DeleteArray,
                                           0x00000035,
                                           0x00200300,
                                           (u32) &_ZNKSt9type_infoeqERKS_,
                                           0x00000031,
                                           0x00100000,
                                           (u32) &MSL_ExceptionDtorA,
                                           0x00000015,
                                           0x00100100,
                                           (u32) &MSL_ExceptionDeletingDtorA,
                                           0x0000001D,
                                           0x00100100,
                                           (u32) &MSL_ExceptionBaseObjectDtorB,
                                           0x00000015,
                                           0x00100100,
                                           (u32) &MSL_ExceptionDtorB,
                                           0x00000015,
                                           0x00100100,
                                           (u32) &MSL_ExceptionDeletingDtorB,
                                           0x0000001D,
                                           0x00100100,
                                           (u32) &MSL_DefaultTerminate,
                                           0x0000000D,
                                           0x00000000,
                                           (u32) &MSL_DefaultUnexpected,
                                           0x0000000D,
                                           0x00000000,
                                           (u32) &_ZSt9terminatev,
                                           0x00000019,
                                           0x00100000,
                                           (u32) &MSL_CallUnexpectedHandler,
                                           0x00000019,
                                           0x00100000,
                                           (u32) &_Z16__SetupFrameInfoP12ThrowContextP13ExceptionInfo,
                                           0x000000A1,
                                           0x00200700,
                                           (u32) &_Z16__SkipUnwindInfoPc,
                                           0x00000031,
                                           0x00200100,
                                           (u32) &_ExitProcess,
                                           0x0000000D,
                                           0x00000000};
