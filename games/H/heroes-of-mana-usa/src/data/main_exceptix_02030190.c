/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __end__catch[];
extern u8 __unexpected[];
extern u8 data_0202fd44[];
extern u8 data_0202fd4c[];
extern u8 data_0202fd5c[];
extern u8 data_0202fd64[];
extern u8 data_0202fd78[];
extern u8 data_0202fd80[];
extern u8 data_0202fd88[];
extern u8 MSL_SharedPtrHolderDeletingDtor[];
extern u8 MSL_DeletingDtorC[];
extern u8 _ZNSt3tr16detail25shared_ptr_deleter_common7releaseEv[];
extern u8 _ZNSt3tr16detail25shared_ptr_deleter_common12release_weakEv[];
extern u8 __read_console[];
extern u8 __write_console[];
extern u8 _Z19FindExceptionRecordPcP13ExceptionInfo[];
extern u8 _Z10NextActionP14ActionIterator[];
extern u8 _Z11UnwindStackP12ThrowContextP13ExceptionInfoPc[];
extern u8 _Z23FindMostRecentExceptionP12ThrowContextP13ExceptionInfo[];
extern u8 _Z17IsInSpecificationPcP16ex_specification[];
extern u8 _Z16HandleUnexpectedP12ThrowContextP13ExceptionInfoP16ex_specificationPc[];
extern u8 _Z20FindExceptionHandlerP12ThrowContextP13ExceptionInfoPl[];
extern u8 _Z14__ThrowHandlerP12ThrowContext[];
extern u8 MSL_BadExceptionDeletingDtor[];
extern u8 _ZSt17__throw_bad_allocv[];
extern u8 MSL_OperatorNew[];
extern u8 MSL_OperatorDelete[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_02030190[60] = {(u32) &MSL_SharedPtrHolderDeletingDtor,
                                           0x00000021,
                                           0x00100100,
                                           (u32) &MSL_DeletingDtorC,
                                           0x00000015,
                                           0x00100100,
                                           (u32) &_ZNSt3tr16detail25shared_ptr_deleter_common7releaseEv,
                                           0x00000031,
                                           0x00100100,
                                           (u32) &_ZNSt3tr16detail25shared_ptr_deleter_common12release_weakEv,
                                           0x0000002D,
                                           0x00100000,
                                           (u32) &__read_console,
                                           0x00000051,
                                           0x00300F00,
                                           (u32) &__write_console,
                                           0x00000035,
                                           0x00200700,
                                           (u32) &_Z19FindExceptionRecordPcP13ExceptionInfo,
                                           0x00000109,
                                           0x00503F00,
                                           (u32) &_Z10NextActionP14ActionIterator,
                                           0x00000388,
                                           (u32) &data_0202fd44,
                                           (u32) &_Z11UnwindStackP12ThrowContextP13ExceptionInfoPc,
                                           0x000008B0,
                                           (u32) &data_0202fd4c,
                                           (u32) &_Z23FindMostRecentExceptionP12ThrowContextP13ExceptionInfo,
                                           0x00000154,
                                           (u32) &data_0202fd5c,
                                           (u32) &_Z17IsInSpecificationPcP16ex_specification,
                                           0x00000085,
                                           0x00401F00,
                                           (u32) &__unexpected,
                                           0x000000A8,
                                           (u32) &data_0202fd64,
                                           (u32) &_Z16HandleUnexpectedP12ThrowContextP13ExceptionInfoP16ex_specificationPc,
                                           0x00000060,
                                           (u32) &data_0202fd78,
                                           (u32) &_Z20FindExceptionHandlerP12ThrowContextP13ExceptionInfoPl,
                                           0x000001DC,
                                           (u32) &data_0202fd80,
                                           (u32) &_Z14__ThrowHandlerP12ThrowContext,
                                           0x000000ED,
                                           0x00700300,
                                           (u32) &__end__catch,
                                           0x00000029,
                                           0x00100000,
                                           (u32) &MSL_BadExceptionDeletingDtor,
                                           0x00000015,
                                           0x00100100,
                                           (u32) &_ZSt17__throw_bad_allocv,
                                           0x00000041,
                                           0x00100000,
                                           (u32) &MSL_OperatorNew,
                                           0x00000064,
                                           (u32) &data_0202fd88,
                                           (u32) &MSL_OperatorDelete,
                                           0x00000015,
                                           0x00100000};
