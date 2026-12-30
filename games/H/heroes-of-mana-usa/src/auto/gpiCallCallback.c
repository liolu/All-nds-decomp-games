#include "m2c.h"

typedef struct S {
    void (*fn)(void *, void *, s32);
    s32 a;
    u8 *data;
    s32 type;
} S;

void __msl_assertion_failed(void *, void *, s32, s32);
void DWCi_GsFree(void *);
extern u8 data_ov123_020da254[];
extern u8 data_ov123_020da274[];
extern u8 data_ov123_020da284[];

void gpiCallCallback(void *arg0, S *s) {
    if (s->fn == NULL) {
        __msl_assertion_failed(data_ov123_020da254, data_ov123_020da274, 0, 0x6E);
    }
    if (s->data == NULL) {
        __msl_assertion_failed(data_ov123_020da284, data_ov123_020da274, 0, 0x6F);
    }
    s->fn(arg0, s->data, s->a);
    if (s->type == 2) {
        DWCi_GsFree(*(void **) (s->data + 8));
        *(void **) (s->data + 8) = NULL;
    } else if (s->type == 3) {
        u8 *d = s->data;
        s32 i;
        for (i = 0; i < *(s32 *) (d + 0x38); i++) {
            DWCi_GsFree(((void **) *(void **) (d + 0x3C))[i]);
            ((void **) *(void **) (d + 0x3C))[i] = NULL;
            DWCi_GsFree(((void **) *(void **) (d + 0x40))[i]);
            ((void **) *(void **) (d + 0x40))[i] = NULL;
        }
        DWCi_GsFree(*(void **) (d + 0x3C));
        *(void **) (d + 0x3C) = NULL;
        DWCi_GsFree(*(void **) (d + 0x40));
        *(void **) (d + 0x40) = NULL;
    } else if (s->type == 4) {
        u8 *d = s->data;
        DWCi_GsFree(*(void **) (d + 0xC));
        *(void **) (d + 0xC) = NULL;
    } else if (s->type == 7) {
        u8 *d = s->data;
        if (*(void **) (d + 0x10) != NULL) {
            DWCi_GsFree(*(void **) (d + 0x10));
            *(void **) (d + 0x10) = NULL;
        }
    } else if (s->type == 8) {
        u8 *d = s->data;
        if (*(void **) (d + 8) != NULL) {
            DWCi_GsFree(*(void **) (d + 8));
            *(void **) (d + 8) = NULL;
        }
    } else if (s->type == 9) {
        u8 *d = s->data;
        s32 i;
        for (i = 0; i < *(s32 *) (d + 4); i++) {
            DWCi_GsFree(((void **) *(void **) (d + 8))[i]);
            ((void **) *(void **) (d + 8))[i] = NULL;
        }
        DWCi_GsFree(*(void **) (d + 8));
        *(void **) (d + 8) = NULL;
    }
    DWCi_GsFree(s->data);
    s->data = NULL;
    DWCi_GsFree(s);
}
