#include "m2c.h"

typedef struct S {
    void (*fn)(void *, void *, s32);
    s32 a;
    u8 *data;
    s32 type;
} S;

void __msl_assertion_failed(void *, void *, s32, s32);
void DWCi_GsFree(void *);
extern u8 data_ov123_020da274[];
extern u8 data_ov123_020da294[];
extern u8 data_ov123_020da2a4[];

void gpiCallCallback(void *connection, S *cbData) {
    if (cbData->fn == NULL) {
        __msl_assertion_failed(data_ov123_020da274, data_ov123_020da294, 0, 0x6E);
    }
    if (cbData->data == NULL) {
        __msl_assertion_failed(data_ov123_020da2a4, data_ov123_020da294, 0, 0x6F);
    }
    cbData->fn(connection, cbData->data, cbData->a);
    if (cbData->type == 2) {
        DWCi_GsFree(*(void **) (cbData->data + 8));
        *(void **) (cbData->data + 8) = NULL;
    } else if (cbData->type == 3) {
        u8 *d = cbData->data;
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
    } else if (cbData->type == 4) {
        u8 *d = cbData->data;
        DWCi_GsFree(*(void **) (d + 0xC));
        *(void **) (d + 0xC) = NULL;
    } else if (cbData->type == 7) {
        u8 *d = cbData->data;
        if (*(void **) (d + 0x10) != NULL) {
            DWCi_GsFree(*(void **) (d + 0x10));
            *(void **) (d + 0x10) = NULL;
        }
    } else if (cbData->type == 8) {
        u8 *d = cbData->data;
        if (*(void **) (d + 8) != NULL) {
            DWCi_GsFree(*(void **) (d + 8));
            *(void **) (d + 8) = NULL;
        }
    } else if (cbData->type == 9) {
        u8 *d = cbData->data;
        s32 i;
        for (i = 0; i < *(s32 *) (d + 4); i++) {
            DWCi_GsFree(((void **) *(void **) (d + 8))[i]);
            ((void **) *(void **) (d + 8))[i] = NULL;
        }
        DWCi_GsFree(*(void **) (d + 8));
        *(void **) (d + 8) = NULL;
    }
    DWCi_GsFree(cbData->data);
    cbData->data = NULL;
    DWCi_GsFree(cbData);
}
