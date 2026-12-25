/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    void *vtable;
    u8 unk_04[0x16];
    u8 dirty;
    u8 unk_1B;
    u8 visible;
    u8 unk_1D[0x1D];
    u16 unk_3A;
    u16 unk_3C;
    u8 unk_3E[0xA];
    int unk_48;
} Panel;

typedef struct {
    void *vtable;
    Panel *panel;
} Marker;

extern void *data_ov003_020d8c24[];
extern void *data_ov003_020d8e58[];
void *func_0204e330(u32 size);
void func_0207edb8(Panel *panel);
void func_0207d714(void *window, Panel *panel);
void func_0207ee34(Panel *panel, int x, int y, int width, int height);

static inline Marker *Marker_Init(Marker *marker) {
    if (marker != NULL) {
        marker->vtable = data_ov003_020d8c24;
    }
    return marker;
}

static inline Marker *Marker_New(void) {
    return Marker_Init(func_0204e330(sizeof(Marker)));
}

static inline Panel *Panel_New(void) {
    Panel *panel = func_0204e330(sizeof(Panel));

    if (panel != NULL) {
        func_0207edb8(panel);
        panel->vtable = data_ov003_020d8e58;
        panel->unk_48 = 0;
    }
    return panel;
}

/* Creates the marker of one row and its panel. */
Marker *func_ov003_020cdd84(void *window, int row) {
    Marker *marker;
    Panel *panel;
    int y;

    marker = Marker_New();
    if (marker == NULL) {
        return NULL;
    }
    y             = row * 2;
    panel         = Panel_New();
    marker->panel = panel;
    func_0207d714(window, panel);
    func_0207ee34(panel, 1, y + 7, 0x1D, 2);
    panel->unk_3A  = 0;
    panel->unk_3C  = 2;
    panel->visible = 0;
    panel->dirty   = 1;
    return marker;
}
