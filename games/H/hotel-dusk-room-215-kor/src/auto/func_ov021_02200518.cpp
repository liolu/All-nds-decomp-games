/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov021_02200518 -> func_ov021_02200498 */
/* func_ov021_02200518: this-adjusting thunk (this -= 680) of the override func_ov021_02200498 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov021_02200498(void);

struct ThunkB0_ov021_02200518 {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov021_02200518 {
    virtual void Target();
};
struct Thunk_ov021_02200518 : ThunkB0_ov021_02200518, ThunkB1_ov021_02200518 {
    virtual void Key();
    void Target();
};

void Thunk_ov021_02200518::Key() {}
