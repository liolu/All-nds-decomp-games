#include "m2c.h"
typedef struct {
    s32 a, b, c, d, e, f;
} S;
u8 *_Z20__DecodeSignedNumberPcPl(u8 *, s32 *);
u8 *_Z22__DecodeUnsignedNumberPcPm(u8 *, s32 *);
void _Z19FindExceptionRecordPcP13ExceptionInfo(s32, S *);
void _Z11UnwindStackP12ThrowContextP13ExceptionInfoPc(void *, S *, void *);
s32 _Z23FindMostRecentExceptionP12ThrowContextP13ExceptionInfo(void *, S *);
u8 *_Z20FindExceptionHandlerP12ThrowContextP13ExceptionInfoPl(void *, S *, s32 *);
void _Z14SetupCatchInfoP12ThrowContextll(void *, s32, s32);
void _ZSt9terminatev(void);
void _Z16__SetupFrameInfoP12ThrowContextP13ExceptionInfo(void *, S *);
void _Z17__TransferControlP12ThrowContextP13ExceptionInfoPc(void *, S *, s32);
void _Z14__ThrowHandlerP12ThrowContext(u8 *arg0) {
    s32 spC;
    s32 sp8;
    volatile s32 sp4;
    s32 sp0;
    S s;
    s32 temp_r0;
    u8 *temp_r4;

    _Z19FindExceptionRecordPcP13ExceptionInfo(*(s32 *) (arg0 + 0x10), &s);
    if (s.b == 0) {
        _ZSt9terminatev();
    }
    _Z16__SetupFrameInfoP12ThrowContextP13ExceptionInfo(arg0, &s);
    if (*(s32 *) arg0 != 0) {
        *(s32 *) (arg0 + 0xC) = 0;
    } else {
        temp_r0               = _Z23FindMostRecentExceptionP12ThrowContextP13ExceptionInfo(arg0, &s);
        *(s32 *) (arg0 + 0xC) = temp_r0;
        if (temp_r0 == 0) {
            _ZSt9terminatev();
        }
    }
    temp_r4 = _Z20FindExceptionHandlerP12ThrowContextP13ExceptionInfoPl(arg0, &s, &sp0);
    sp4     = temp_r4[1] | (temp_r4[2] << 8) | (temp_r4[3] << 0x10) | (temp_r4[4] << 0x18);
    _Z20__DecodeSignedNumberPcPl(_Z22__DecodeUnsignedNumberPcPm(temp_r4 + 5, &sp8), &spC);
    _Z11UnwindStackP12ThrowContextP13ExceptionInfoPc(arg0, &s, temp_r4);
    _Z14SetupCatchInfoP12ThrowContextll(arg0, spC, sp0);
    _Z17__TransferControlP12ThrowContextP13ExceptionInfoPc(arg0, &s, s.a + sp8);
}
