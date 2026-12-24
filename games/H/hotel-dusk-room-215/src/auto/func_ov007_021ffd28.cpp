/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov007_021ffd28 -> func_ov007_021fcc64 */
/* func_ov007_021ffd28: this-adjusting thunk (this -= 4) of the override func_ov007_021fcc64 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov007_021fcc64(void);

struct ThunkB0_ov007_021ffd28 {
    virtual void Base0Key();
};
struct ThunkB1_ov007_021ffd28 {
    virtual void Target();
};
struct Thunk_ov007_021ffd28 : ThunkB0_ov007_021ffd28, ThunkB1_ov007_021ffd28 {
    virtual void Key();
    void Target();
};

void Thunk_ov007_021ffd28::Key() {}
