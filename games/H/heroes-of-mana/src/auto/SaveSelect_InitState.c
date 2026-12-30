#include "m2c.h"
#include "ov114_state.h"
extern SaveSelectScroll sSaveSelectScroll;
void SaveSelect_InitState(void) {
    sSaveSelectWork.screensSwapped       = 0;
    sSaveSelectWork.backPressed          = 0;
    sSaveSelectWork.mainDirty            = 1;
    sSaveSelectWork.subDirty             = 1;
    sSaveSelectWork.pressedSlotButton    = 0xf;
    sSaveSelectWork.pressedRow2Button    = 0xf;
    sSaveSelectWork.pressedRow3Button    = 0xf;
    sSaveSelectWork.detailSlot           = 0xf;
    sSaveSelectScroll.scrollY_u16        = 0;
    sSaveSelectWork.summaryTopLine       = 0;
    sSaveSelectWork.summaryLineCount     = 0;
    sSaveSelectWork.dragging             = 0;
    sSaveSelectScroll.scrollbarDragY_u16 = 0;
    sSaveSelectWork.mode                 = 1;
    sSaveSelectWork.slotLoaded           = 0;
}
