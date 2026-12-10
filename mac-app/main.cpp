// Windowed macOS host for the same translated code, for testing without a phone.

#include <rex/app/title_app.h>

#include "generated/default/fh2_init.h"

class HorizonApp : public rex::app::TitleApp {
 public:
  HorizonApp() : TitleApp("fh2", kPPCImageConfig) {}
};

REX_TITLE_APP(HorizonApp)
