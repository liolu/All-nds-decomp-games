/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
/* thunkobj: keep _Z11UnwindStackP12ThrowContextP13ExceptionInfoPc */
#include "cw_exception.h"

/* the actions of an exception table */
enum {
    SKIP  = 0,
    APPLY = 1
};
typedef void (*DeleteFunc)(void *);
inline void Branch(ExceptionInfo *info, ThrowContext *context) {
    long target;
    _Z20__DecodeSignedNumberPcPl(info->action_pointer + sizeof(exaction_type), &target);
    info->action_pointer += target;
}
inline void DestroyLocal(int apply, ExceptionInfo *info, ThrowContext *context) {
    char *ap = info->action_pointer;
    long local;
    void *dtor;

    ap += sizeof(exaction_type);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &local);
    ap = __DecodeAddress(ap, &dtor);

    if (apply) {
        (((void (*)(void *, short))(dtor))(((context)->FP + (local)), (-1)));
    }

    info->action_pointer = ap;
}
inline void DestroyLocalCond(int apply, ExceptionInfo *info, ThrowContext *context) {
    char *ap = info->action_pointer;
    int regcond;
    long cond, local;
    void *dtor;
    local_cond_type destroyIt;

    regcond = *(exaction_type *) ap & 0x40;
    ap += sizeof(exaction_type);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &cond);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &local);
    ap = __DecodeAddress(ap, &dtor);

    if (apply) {
        if (regcond) {
            destroyIt = (local_cond_type) ((context)->target.GPR[cond]);
        } else {
            destroyIt = *(local_cond_type *) ((context)->FP + (cond));
        }

        if (destroyIt) {
            (((void (*)(void *, short))(dtor))(((context)->FP + (local)), (-1)));
        }
    }

    info->action_pointer = ap;
}
inline void DestroyLocalPointer(int apply, ExceptionInfo *info, ThrowContext *context) {
    char *ap = info->action_pointer;
    int regptr;
    long ptr;
    void *dtor, *objectptr;

    regptr = *(exaction_type *) ap & 0x20;
    ap += sizeof(exaction_type);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &ptr);
    ap = __DecodeAddress(ap, &dtor);

    if (apply) {
        if (regptr) {
            objectptr = (void *) ((context)->target.GPR[ptr]);
        } else {
            objectptr = *(void **) ((context)->FP + (ptr));
        }

        (((void (*)(void *, short))(dtor))(objectptr, (-1)));
    }

    info->action_pointer = ap;
}
inline void DestroyLocalArray(int apply, ExceptionInfo *info, ThrowContext *context) {
    char *ap = info->action_pointer;
    long array;
    unsigned long nelements, elemsize, i;
    void *dtor;
    char *arrayptr;

    ap += sizeof(exaction_type);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &array);
    ap = _Z22__DecodeUnsignedNumberPcPm(ap, &nelements);
    ap = _Z22__DecodeUnsignedNumberPcPm(ap, &elemsize);
    ap = __DecodeAddress(ap, &dtor);

    if (apply) {
        arrayptr = (char *) ((context)->FP + (array));
        for (arrayptr += nelements * elemsize, i = nelements; i > 0; i--) {
            arrayptr -= elemsize;
            (((void (*)(void *, short))(dtor))(arrayptr, (-1)));
        }
    }

    info->action_pointer = ap;
}
inline void DestroyVarLenArray(int apply, ExceptionInfo *info, ThrowContext *context) {
    char *ap = info->action_pointer;
    int regptr1, regptr2;
    long ptr1, ptr2;
    unsigned long nelements, elemsize, i;
    void *dtor;
    char *arrayptr, *arraysize;

    regptr1 = *(exaction_type *) ap & 0x20;
    ap += sizeof(exaction_type);
    ap      = _Z20__DecodeSignedNumberPcPl(ap, &ptr1);
    regptr2 = *(unsigned char *) ap & 0x20;
    ap += sizeof(char);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &ptr2);
    ap = _Z22__DecodeUnsignedNumberPcPm(ap, &elemsize);
    ap = __DecodeAddress(ap, &dtor);

    if (apply) {
        if (regptr1) {
            arrayptr = (char *) ((context)->target.GPR[ptr1]);
        } else {
            arrayptr = *(char **) ((context)->FP + (ptr1));
        }

        if (regptr2) {
            arraysize = (char *) ((context)->target.GPR[ptr2]);
        } else {
            arraysize = *(char **) ((context)->FP + (ptr2));
        }

        nelements = (unsigned long) arraysize / elemsize;
        for (arrayptr += (unsigned long) arraysize, i = nelements; i > 0; i--) {
            arrayptr -= elemsize;
            (((void (*)(void *, short))(dtor))(arrayptr, (-1)));
        }
    }

    info->action_pointer = ap;
}
inline void FreeVarLenArray(int apply, ExceptionInfo *info, ThrowContext *context) {
    char *ap = info->action_pointer;
    int regptr1;
    long ptr1, spaddend;
    long *arrayptr;

    regptr1 = *(exaction_type *) ap & 0x20;
    ap += sizeof(exaction_type);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &ptr1);

    if (apply) {
        if (regptr1) {
            arrayptr = (long *) ((context)->target.GPR[ptr1]);
        } else {
            arrayptr = *(long **) ((context)->FP + (ptr1));
        }
    }

    info->action_pointer = ap;
}
inline void DestroyBaseVTTObject(int apply, ExceptionInfo *info, ThrowContext *context) {
    char *ap = info->action_pointer;
    int regptr;
    long ptr, offset, vtt_offset;
    void *dtor;
    char *objectptr, *vtt;

    regptr = *(exaction_type *) ap & 0x20;
    ap += sizeof(exaction_type);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &ptr);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &offset);
    ap = __DecodeAddress(ap, (void **) &vtt);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &vtt_offset);
    ap = __DecodeAddress(ap, &dtor);

    if (apply) {
        if (regptr) {
            objectptr = (char *) ((context)->target.GPR[ptr]);
        } else {
            objectptr = *(char **) ((context)->FP + (ptr));
        }

        (((void (*)(void *, void *))(dtor))(objectptr + offset, vtt + vtt_offset));
    }

    info->action_pointer = ap;
}
inline void DestroyBaseVTTPointer(int apply, ExceptionInfo *info, ThrowContext *context) {
    char *ap = info->action_pointer;
    int regptr1, regptr2;
    long ptr1, ptr2, offset, vtt_offset;
    void *dtor;
    char *objectptr, *vtt;

    regptr1 = *(exaction_type *) ap & 0x20;
    ap += sizeof(exaction_type);
    ap      = _Z20__DecodeSignedNumberPcPl(ap, &ptr1);
    ap      = _Z20__DecodeSignedNumberPcPl(ap, &offset);
    regptr2 = *(unsigned char *) ap & 0x20;
    ap += sizeof(char);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &ptr2);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &vtt_offset);
    ap = __DecodeAddress(ap, &dtor);

    if (apply) {
        if (regptr1) {
            objectptr = (char *) ((context)->target.GPR[ptr1]);
        } else {
            objectptr = *(char **) ((context)->FP + (ptr1));
        }

        if (regptr2) {
            vtt = (char *) ((context)->target.GPR[ptr2]);
        } else {
            vtt = *(char **) ((context)->FP + (ptr2));
        }

        (((void (*)(void *, void *))(dtor))(objectptr + offset, vtt + vtt_offset));
    }

    info->action_pointer = ap;
}
inline void DestroyBase(int apply, ExceptionInfo *info, ThrowContext *context) {
    char *ap = info->action_pointer;
    int regptr;
    long ptr, offset;
    void *dtor;
    char *objectptr;

    regptr = *(exaction_type *) ap & 0x20;
    ap += sizeof(exaction_type);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &ptr);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &offset);
    ap = __DecodeAddress(ap, &dtor);

    if (apply) {
        if (regptr) {
            objectptr = (char *) ((context)->target.GPR[ptr]);
        } else {
            objectptr = *(char **) ((context)->FP + (ptr));
        }

        (((void (*)(void *, short))(dtor))(objectptr + offset, (0)));
    }

    info->action_pointer = ap;
}
inline void DestroyMember(int apply, ExceptionInfo *info, ThrowContext *context) {
    char *ap = info->action_pointer;
    int regptr;
    long ptr, offset;
    void *dtor;
    char *objectptr;

    regptr = *(exaction_type *) ap & 0x20;
    ap += sizeof(exaction_type);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &ptr);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &offset);
    ap = __DecodeAddress(ap, &dtor);

    if (apply) {
        if (regptr) {
            objectptr = (char *) ((context)->target.GPR[ptr]);
        } else {
            objectptr = *(char **) ((context)->FP + (ptr));
        }

        (((void (*)(void *, short))(dtor))(objectptr + offset, (-1)));
    }

    info->action_pointer = ap;
}
inline void DestroyMemberCond(int apply, ExceptionInfo *info, ThrowContext *context) {
    char *ap = info->action_pointer;
    int regptr, regcond;
    long cond, ptr, offset;
    void *dtor;
    char *objectptr;
    vbase_ctor_arg_type destroyIt;

    regcond = *(exaction_type *) ap & 0x40;
    regptr  = *(exaction_type *) ap & 0x20;
    ap += sizeof(exaction_type);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &cond);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &ptr);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &offset);
    ap = __DecodeAddress(ap, &dtor);

    if (apply) {
        if (regcond) {
            destroyIt = (vbase_ctor_arg_type) ((context)->target.GPR[cond]);
        } else {
            destroyIt = *(vbase_ctor_arg_type *) ((context)->FP + (cond));
        }

        if (destroyIt) {
            if (regptr) {
                objectptr = (char *) ((context)->target.GPR[ptr]);
            } else {
                objectptr = *(char **) ((context)->FP + (ptr));
            }

            (((void (*)(void *, short))(dtor))(objectptr + offset, (-1)));
        }
    }

    info->action_pointer = ap;
}
inline void DestroyMemberArray(int apply, ExceptionInfo *info, ThrowContext *context) {
    char *ap = info->action_pointer;
    int regptr;
    long ptr, offset;
    unsigned long nelements, elemsize, i;
    void *dtor;
    char *arrayptr;

    regptr = *(exaction_type *) ap & 0x20;
    ap += sizeof(exaction_type);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &ptr);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &offset);
    ap = _Z22__DecodeUnsignedNumberPcPm(ap, &nelements);
    ap = _Z22__DecodeUnsignedNumberPcPm(ap, &elemsize);
    ap = __DecodeAddress(ap, &dtor);

    if (apply) {
        if (regptr) {
            arrayptr = (char *) ((context)->target.GPR[ptr]) + offset;
        } else {
            arrayptr = *(char **) ((context)->FP + (ptr)) + offset;
        }

        for (arrayptr += nelements * elemsize, i = nelements; i > 0; i--) {
            arrayptr -= elemsize;
            (((void (*)(void *, short))(dtor))(arrayptr, (-1)));
        }
    }

    info->action_pointer = ap;
}
inline void DeletePointer(int apply, ExceptionInfo *info, ThrowContext *context) {
    char *ap = info->action_pointer;
    long ptr;
    void *deletefunc;
    char *objectptr;
    int regptr;

    regptr = *(exaction_type *) ap & 0x20;
    ap += sizeof(exaction_type);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &ptr);
    ap = __DecodeAddress(ap, &deletefunc);

    if (apply) {
        if (regptr) {
            objectptr = (char *) ((context)->target.GPR[ptr]);
        } else {
            objectptr = *(char **) ((context)->FP + (ptr));
        }

        ((DeleteFunc) (deletefunc))(objectptr);
    }

    info->action_pointer = ap;
}
inline void DeletePointerCond(int apply, ExceptionInfo *info, ThrowContext *context) {
    char *ap = info->action_pointer;
    long cond, ptr;
    void *deletefunc;
    char *objectptr;
    int regptr, regcond;
    local_cond_type deleteIt;

    regcond = *(exaction_type *) ap & 0x40;
    regptr  = *(exaction_type *) ap & 0x20;
    ap += sizeof(exaction_type);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &cond);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &ptr);
    ap = __DecodeAddress(ap, &deletefunc);

    if (apply) {
        if (regcond) {
            deleteIt = (local_cond_type) ((context)->target.GPR[cond]);
        } else {
            deleteIt = *(local_cond_type *) ((context)->FP + (cond));
        }

        if (deleteIt) {
            if (regptr) {
                objectptr = (char *) ((context)->target.GPR[ptr]);
            } else {
                objectptr = *(char **) ((context)->FP + (ptr));
            }

            ((DeleteFunc) (deletefunc))(objectptr);
        }
    }

    info->action_pointer = ap;
}
inline void CatchBlock(int apply, ExceptionInfo *info, ThrowContext *context) {
    char *ap = info->action_pointer;
    void *catch_type;
    unsigned long pcoffset;
    long cinfo_ref;

    ap += sizeof(exaction_type);
    ap = __DecodeAddress(ap, &catch_type);
    ap = _Z22__DecodeUnsignedNumberPcPm(ap, &pcoffset);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &cinfo_ref);

    if (apply) {
    }

    info->action_pointer = ap;
}
inline void ActiveCatchBlock(int apply, ExceptionInfo *info, ThrowContext *context) {
    char *ap = info->action_pointer;
    long cinfo_ref;
    CatchInfo *catchinfo;

    ap += sizeof(exaction_type);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &cinfo_ref);

    if (apply) {
        catchinfo = (CatchInfo *) ((context)->FP + (cinfo_ref));
        if (catchinfo->dtor) {
            if (context->location == catchinfo->location) {
                context->dtor = catchinfo->dtor;
            } else {
                (((void (*)(void *, short)) catchinfo->dtor)(catchinfo->location, (-1)));
            }
        }
    }

    info->action_pointer = ap;
}
inline void Specification(int apply, ExceptionInfo *info, ThrowContext *context) {
    char *ap = info->action_pointer;
    unsigned long nspecs, pcoffset;
    long cinfo_ref;

    ap += sizeof(exaction_type);
    ap = _Z22__DecodeUnsignedNumberPcPm(ap, &nspecs);
    ap = _Z22__DecodeUnsignedNumberPcPm(ap, &pcoffset);
    ap = _Z20__DecodeSignedNumberPcPl(ap, &cinfo_ref);
    ap += nspecs * sizeof(char *);

    if (apply) {
    }

    info->action_pointer = ap;
}
extern "C" void _Z19FindExceptionRecordPcP13ExceptionInfo(char *return_address, ExceptionInfo *info);
/* UnwindStack */
extern "C" void _Z11UnwindStackP12ThrowContextP13ExceptionInfoPc(ThrowContext *context, ExceptionInfo *info, char *catcher) {
    exaction_type action;

#pragma exception_terminate

    while (true) {
        if (info->action_pointer == 0) {
            _Z19FindExceptionRecordPcP13ExceptionInfo(_Z15__PopStackFrameP12ThrowContextP13ExceptionInfo(context, info), info);

            if (!info->exception_record) {
                _ZSt9terminatev();
            }
            _Z16__SetupFrameInfoP12ThrowContextP13ExceptionInfo(context, info);

            if (info->action_pointer == 0) {
                continue;
            }
        }

        action = *(exaction_type *) info->action_pointer;

        switch (action & 0x1F) {
            case 1:
                Branch(info, context);
                break;
            case 2:
                DestroyLocal(APPLY, info, context);
                break;
            case 3:
                DestroyLocalCond(APPLY, info, context);
                break;
            case 4:
                DestroyLocalPointer(APPLY, info, context);
                break;
            case 5:
                DestroyLocalArray(APPLY, info, context);
                break;
            case 6:
                DestroyBase(APPLY, info, context);
                break;
            case 7:
                DestroyMember(APPLY, info, context);
                break;
            case 8:
                DestroyMemberCond(APPLY, info, context);
                break;
            case 9:
                DestroyMemberArray(APPLY, info, context);
                break;
            case 10:
                DeletePointer(APPLY, info, context);
                break;
            case 11:
                DeletePointerCond(APPLY, info, context);
                break;
            case 12:
                if (catcher == info->action_pointer) {
                    return;
                }
                CatchBlock(SKIP, info, context);
                break;
            case 13:
                ActiveCatchBlock(APPLY, info, context);
                break;
            case 15:
                if (catcher == info->action_pointer) {
                    return;
                }
                Specification(SKIP, info, context);
                break;
            case 16:
                DestroyBaseVTTObject(APPLY, info, context);
                break;
            case 17:
                DestroyBaseVTTPointer(APPLY, info, context);
                break;
            case 18:
                DestroyVarLenArray(APPLY, info, context);
                break;
            case 19:
                FreeVarLenArray(APPLY, info, context);
                break;
            default:
                _ZSt9terminatev();
        }

        if (action & 0x80) {
            info->action_pointer = 0;
        }
    }
}
