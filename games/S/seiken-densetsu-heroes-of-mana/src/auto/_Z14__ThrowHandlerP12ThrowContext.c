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
void _Z14__ThrowHandlerP12ThrowContext(u8 *context) {
    s32 unused2;
    s32 unused;
    volatile s32 catchType;
    s32 handlerOffset;
    S s;
    s32 exception;
    u8 *handler;

    _Z19FindExceptionRecordPcP13ExceptionInfo(*(s32 *) (context + 0x10), &s);
    if (s.b == 0) {
        _ZSt9terminatev();
    }
    _Z16__SetupFrameInfoP12ThrowContextP13ExceptionInfo(context, &s);
    if (*(s32 *) context != 0) {
        *(s32 *) (context + 0xC) = 0;
    } else {
        exception                = _Z23FindMostRecentExceptionP12ThrowContextP13ExceptionInfo(context, &s);
        *(s32 *) (context + 0xC) = exception;
        if (exception == 0) {
            _ZSt9terminatev();
        }
    }
    handler   = _Z20FindExceptionHandlerP12ThrowContextP13ExceptionInfoPl(context, &s, &handlerOffset);
    catchType = handler[1] | (handler[2] << 8) | (handler[3] << 0x10) | (handler[4] << 0x18);
    _Z20__DecodeSignedNumberPcPl(_Z22__DecodeUnsignedNumberPcPm(handler + 5, &unused), &unused2);
    _Z11UnwindStackP12ThrowContextP13ExceptionInfoPc(context, &s, handler);
    _Z14SetupCatchInfoP12ThrowContextll(context, unused2, handlerOffset);
    _Z17__TransferControlP12ThrowContextP13ExceptionInfoPc(context, &s, s.a + unused);
}
