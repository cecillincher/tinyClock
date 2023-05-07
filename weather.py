#Wunderground API url = http://www.wunderground.com/weather/api/

services = {
    "wunderground":"http://www.wunderground.com/weather/api/",
}


class Weather:
    service=""
    apiURL=""
    #1=wunderground
    def selectService(self):
        poop="poop"

    def __init__(self, servVal="wundergound"):
        self.service=servVal
        self.apiURL=services[servVal]



    