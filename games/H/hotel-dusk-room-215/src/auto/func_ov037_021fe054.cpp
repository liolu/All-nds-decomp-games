/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov037_021fe054 -> func_ov037_021fde8c */
/* func_ov037_021fe054: this-adjusting thunk (this -= 4) of the override func_ov037_021fde8c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov037_021fde8c(void);

struct ThunkB0_ov037_021fe054 {
    virtual void Base0Key();
};
struct ThunkB1_ov037_021fe054 {
    virtual void Target();
};
struct Thunk_ov037_021fe054 : ThunkB0_ov037_021fe054, ThunkB1_ov037_021fe054 {
    virtual void Key();
    void Target();
};

void Thunk_ov037_021fe054::Key() {}
