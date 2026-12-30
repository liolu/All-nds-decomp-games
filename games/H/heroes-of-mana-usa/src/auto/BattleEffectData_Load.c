#include "m2c.h"
typedef struct {
    s32 pad;
    s32 cap;
    s32 size;
    s32 *data;
} V;
s32 DataStream_ReadS16(s32);
void DataStream_Skip(s32, s32);
s32 DataStream_ReadObject(s32);
s32 *MSL_OperatorNewArray(s32);
void MSL_OperatorDeleteArray(s32 *);
void BattleEffectData_Load(V *v, s32 arg) {
    s32 n;
    s32 i;
    s32 val;
    s32 *nd;
    s32 ncap;
    s32 *dst;
    s32 *src;
    s32 sz;
    s32 j;
    n = DataStream_ReadS16(arg);
    DataStream_Skip(arg, 2);
    for (i = 0; i < n; i++) {
        val = DataStream_ReadObject(arg);
        if (v->cap < v->size + 1) {
            ncap = v->cap + (v->cap >> 1);
            if (ncap <= v->size + 1) {
                ncap = v->size + 1;
            }
            nd  = MSL_OperatorNewArray(ncap << 2);
            sz  = v->size;
            dst = nd;
            src = v->data;
            for (j = 0; j < sz; j++) {
                *dst++ = *src++;
            }
            MSL_OperatorDeleteArray(v->data);
            v->cap  = ncap;
            v->data = nd;
        }
        v->data[v->size++] = val;
    }
}
