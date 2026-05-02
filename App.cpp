#include "App.h"

wxIMPLEMENT_APP(App);

bool App::OnInit()
{
	MainFrame* mainFrame = new MainFrame("Forest App");
	mainFrame->SetSize(400, 700);
	mainFrame->Center();
	mainFrame->Show();
	return true;
}