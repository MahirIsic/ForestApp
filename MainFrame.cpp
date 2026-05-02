#include "MainFrame.h"

MainFrame::MainFrame(const wxString& title) : wxFrame(nullptr, wxID_ANY, title)
{
	

	wxPanel* topPanel = new wxPanel(this, wxID_ANY, wxPoint(0, 0), wxSize(400, 500));
	topPanel->SetBackgroundColour(wxColour(135, 206, 235));

	wxPanel* bottomPanel = new wxPanel(this, wxID_ANY, wxPoint(0, 500), wxSize(400, 200));
	bottomPanel->SetBackgroundColour(wxColour(139, 69, 19));

}
