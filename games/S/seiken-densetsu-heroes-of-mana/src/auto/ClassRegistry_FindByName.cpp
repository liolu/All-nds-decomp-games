#include "m2c.h"
struct ClassEntry {
    virtual s8 *GetName();
    u8 unk_04[4];
    ClassEntry *next;
};
struct StringView {
    s8 *data;
    s32 len;
};
struct ClassList {
    u8 unk_00[4];
    ClassEntry *head;
};
extern "C" {
ClassList *ClassRegistry_GetList(void);
ClassEntry *ClassRegistry_FindByName(StringView *wanted);
}
ClassEntry *ClassRegistry_FindByName(StringView *wanted) {
    ClassEntry *entry;
    for (entry = ClassRegistry_GetList()->head; entry != 0; entry = entry->next) {
        s8 *name = entry->GetName();
        s32 i    = 0;
        s32 len  = wanted->len;
        s32 matched;
        for (; i < len; i++) {
            if (name[i] == 0) {
                matched = 0;
                goto done;
            }
            if (wanted->data[i] != name[i]) {
                matched = 0;
                goto done;
            }
        }
        matched = name[len] == 0 ? 1 : 0;
    done:
        if (matched != 0) {
            return entry;
        }
    }
    return 0;
}
