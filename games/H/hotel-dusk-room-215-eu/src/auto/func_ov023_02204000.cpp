/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov023_02204000 -> func_ov023_022000d0 */
/* func_ov023_02204000: this-adjusting thunk (this -= 12) of the override func_ov023_022000d0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov023_022000d0(void);

struct ThunkB0_ov023_02204000 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov023_02204000 {
    virtual void Target();
};
struct Thunk_ov023_02204000 : ThunkB0_ov023_02204000, ThunkB1_ov023_02204000 {
    virtual void Key();
    void Target();
};

void Thunk_ov023_02204000::Key() {}
