/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov042_021ff198 -> func_ov042_021fe5ec */
/* func_ov042_021ff198: this-adjusting thunk (this -= 4) of the override func_ov042_021fe5ec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov042_021fe5ec(void);

struct ThunkB0_ov042_021ff198 {
    virtual void Base0Key();
};
struct ThunkB1_ov042_021ff198 {
    virtual void Target();
};
struct Thunk_ov042_021ff198 : ThunkB0_ov042_021ff198, ThunkB1_ov042_021ff198 {
    virtual void Key();
    void Target();
};

void Thunk_ov042_021ff198::Key() {}
